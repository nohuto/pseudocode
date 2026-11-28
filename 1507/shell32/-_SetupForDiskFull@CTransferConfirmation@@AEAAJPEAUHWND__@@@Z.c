/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B5700
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B4A40 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180128F20 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetDiskCleanupPath @ 0x18021D5E8 (GetDiskCleanupPath.c)
 *     GetRootItem @ 0x18050178C (GetRootItem.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND a2)
{
  int v4; // r15d
  HWND DlgItem; // rax
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  HWND v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned __int16 v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 96) )
  {
    pv = 0LL;
    v7 = *((_QWORD *)this + 36);
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pv) >= 0
      && (unsigned int)GetDiskCleanupPath(0LL, 0)
      && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pv) >= 0 )
    {
      PathStripToRootW(pszPath);
      *(_QWORD *)SecuritySet = 0LL;
      if ( SHCoCreateInstance(
             0LL,
             &CLSID_RecycleBinManager,
             0LL,
             &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
             (void **)SecuritySet) >= 0
        && (*(int (__fastcall **)(_QWORD, WCHAR *, GUID *, unsigned __int16 **))(**(_QWORD **)SecuritySet + 160LL))(
             *(_QWORD *)SecuritySet,
             pszPath,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v19) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v19 + 128LL))(v19, 0LL) )
        {
          v4 = 1;
          v10 = GetDlgItem(a2, 1001);
          ShowWindow(v10, 5);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      ATL::CComPtr<ICondition>::~CComPtr<ICondition>(SecuritySet);
    }
    if ( (int)GetRootItem(*((_QWORD *)this + 36), v8, v9, &v20) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 38));
      (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v20 + 40LL))(v20, 0LL, (char *)this + 304);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    CoTaskMemFree(pv);
  }
  v11 = 6284;
  v12 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  v13 = 6285;
  if ( !v12 )
    v12 = *(_QWORD *)((char *)this + 44);
  if ( v12 )
  {
    v14 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)this + 44);
    if ( v14 )
    {
      v15 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
      if ( !v15 )
        v15 = *(_QWORD *)((char *)this + 44);
      if ( !v15 )
      {
        v11 = 6296;
        v13 = 6297;
      }
    }
    else
    {
      v11 = 6282;
      v13 = 6283;
    }
  }
  else
  {
    v11 = 6280;
    v13 = 6281;
  }
  if ( v4 )
    v11 = v13;
  if ( *((_QWORD *)this + 24) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  v16 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v11, v6, (const unsigned __int16 **)&v19, &v18) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)this + 192,
                           (char *)v19,
                           v18);
  return v16;
}
