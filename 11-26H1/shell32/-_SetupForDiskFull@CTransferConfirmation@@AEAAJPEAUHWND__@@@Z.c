/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803873A8
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180062A0C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7E70 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18022BDDC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     GetDiskCleanupPath @ 0x1802EC6B4 (GetDiskCleanupPath.c)
 *     ?GetRootItem@@YAJPEAUIShellItem@@W4ITEMROOTFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18038369C (-GetRootItem@@YAJPEAUIShellItem@@W4ITEMROOTFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND a2)
{
  int v4; // r15d
  HWND DlgItem; // rax
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rbx
  const struct _GUID *v8; // rdx
  __int64 v9; // r8
  HWND v10; // rax
  const GUID *v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  const GUID *v15; // rcx
  char *v16; // rdi
  unsigned int v17; // esi
  unsigned __int16 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  void *v21; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 110) )
  {
    pv = 0LL;
    v6 = *((_QWORD *)this + 43);
    v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v6 + 40LL);
    CoTaskMemFree(0LL);
    if ( v7(v6, 2147844096LL, &pv) >= 0
      && GetDiskCleanupPath(0LL)
      && (int)StringCchCopyW(pszPath, 0x104uLL, (unsigned __int16 *)pv) >= 0 )
    {
      PathStripToRootW(pszPath);
      ppv[0] = 0LL;
      if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, ppv) >= 0 )
      {
        v20 = 0LL;
        if ( (*(int (__fastcall **)(void *, WCHAR *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 160LL))(
               ppv[0],
               pszPath,
               &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v20) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 128LL))(v20, 0LL) )
          {
            v4 = 1;
            v10 = GetDlgItem(a2, 1001);
            ShowWindow(v10, 5);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
    }
    v21 = 0LL;
    if ( (int)GetRootItem(*((struct IShellItem **)this + 43), v8, v9, &v21) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 45));
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v21 + 40LL))(v21, 0LL, (char *)this + 360);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    CoTaskMemFree(pv);
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_COPY_DISK_FULL) )
  {
    v13 = 6280;
    v14 = 6281;
  }
  else if ( IsEqualGUID(v11, &STCONFIRM_MOVE_DISK_FULL) )
  {
    v13 = 6282;
    v14 = 6283;
  }
  else if ( IsEqualGUID(v15, &STCONFIRM_RECYCLE_DISK_FULL) )
  {
    v13 = 6296;
    v14 = 6297;
  }
  else
  {
    v13 = 6284;
    v14 = 6285;
  }
  if ( !v4 )
    v14 = v13;
  v16 = (char *)this + 248;
  if ( *((_QWORD *)this + 31) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  v17 = -2147467259;
  pv = 0LL;
  v19 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v14, v12, (const unsigned __int16 **)&pv, &v19) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v16,
                           (const unsigned __int16 *)pv,
                           v19);
  return v17;
}
