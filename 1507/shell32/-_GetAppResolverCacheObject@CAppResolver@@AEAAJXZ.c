/*
 * XREFs of ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800D6460
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4DB0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CStartMenuCacheAndAppResolver_CreateInstance @ 0x1800D56B0 (CStartMenuCacheAndAppResolver_CreateInstance.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800D6370 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetAppResolverCacheObject(CAppResolver *this)
{
  int v1; // esi
  const WCHAR *FileNameW; // rbx
  __int64 v4; // rdx
  CAppResolver *v5; // rcx
  int AppResolverCacheObject; // eax
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rbx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-258h]
  unsigned int v13; // [rsp+30h] [rbp-248h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v1 = 0;
  if ( !dword_1807162F0 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1807162F0 = 1;
        CAppResolver::s_fIsExplorerProcess = 1;
        goto LABEL_8;
      }
    }
    dword_1807162F0 = 2;
    goto LABEL_7;
  }
  if ( dword_1807162F0 != 1 )
  {
LABEL_7:
    CAppResolver::s_fIsExplorerProcess = 0;
    goto LABEL_8;
  }
  CAppResolver::s_fIsExplorerProcess = 1;
LABEL_8:
  AcquireSRWLockExclusive(&SRWLock);
  if ( qword_1807173F0 )
  {
    *((_QWORD *)this + 13) = qword_1807173F0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1807173F0 + 8LL))(qword_1807173F0);
    *((_QWORD *)this + 12) = *((_QWORD *)this + 13);
  }
  if ( !*((_QWORD *)this + 13) )
  {
    if ( byte_180717DE9 )
    {
      AppResolverTraceInfo((wchar_t *)L"-ARC: Cache object will not be created because the process is shutting down");
      v1 = -2147467260;
    }
    else
    {
      AppResolverCacheObject = CAppResolver::_CreateAppResolverCacheObject(
                                 v5,
                                 v4,
                                 (struct CAppResolverCacheManager **)this + 13);
      v1 = AppResolverCacheObject;
      if ( AppResolverCacheObject < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8AC,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)AppResolverCacheObject,
          bIgnoreCase);
      if ( v1 >= 0 )
      {
        v7 = CAppResolver::s_fIsExplorerProcess == 0;
        v8 = *((_QWORD *)this + 13);
        *((_QWORD *)this + 12) = v8;
        if ( !v7 )
        {
          qword_1807173F0 = v8;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
          v14[0] = 0;
          if ( SHRegGetDWORDW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
                 L"FTACounter",
                 v14) >= 0 )
            SHGlobalCounterSetValue(55LL, v14[0]);
          v13 = 0;
          if ( SHRegGetDWORDW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
                 L"ItemStateStoreVersion",
                 &v13) >= 0 )
            SHGlobalCounterSetValue(53LL, v13);
        }
      }
    }
  }
  v9 = *((_QWORD *)this + 13);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 13));
    v10 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)v1;
}
