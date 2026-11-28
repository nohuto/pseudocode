/*
 * XREFs of ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x18021E63C
 * Callers:
 *     ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z @ 0x1802A3350 (-GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180460EA0 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     DuplicateIcon @ 0x1800AFAF0 (DuplicateIcon.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18011CA28 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18021F3B8 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     CPL_ParseCommandLine @ 0x1804092A8 (CPL_ParseCommandLine.c)
 */

__int64 __fastcall CPL_FindCPLInfo(const unsigned __int16 *a1, __int64 a2, HICON *a3, int *a4)
{
  HRESULT Instance; // esi
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[520]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v13[524]; // [rsp+25Ch] [rbp+15Ch] BYREF

  Instance = -2147467259;
  if ( (_BYTE)a2 )
  {
    Instance = CoCreateInstance(
                 &CLSID_OpenControlPanel,
                 0LL,
                 0x40004u,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, HICON *, int *))(**(_QWORD **)SecuritySet
                                                                                             + 32LL))(
                   *(_QWORD *)SecuritySet,
                   a1,
                   &hIcon,
                   a4);
      if ( Instance >= 0 )
        *a3 = DuplicateIcon(0LL, hIcon);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  else
  {
    CPL_ParseCommandLine(v12, a2, v11, v13);
    if ( (unsigned int)LoadAndFindApplet((struct CPLMODULE **)&hIcon, a3, a4, (const struct CPLEXECINFO *)v11, 0) )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)hIcon);
      return 0;
    }
  }
  return (unsigned int)Instance;
}
