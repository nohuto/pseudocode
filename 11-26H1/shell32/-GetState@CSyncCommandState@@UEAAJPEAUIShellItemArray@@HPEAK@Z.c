/*
 * XREFs of ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301B50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IsViewOfSpecialFolder @ 0x1801B007C (IsViewOfSpecialFolder.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1803088B8 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ShellItemArraySupportsSyncOrShare @ 0x18053B280 (ShellItemArraySupportsSyncOrShare.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSyncCommandState::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int v8; // edi
  HRESULT SyncState; // ebx
  struct IUnknown **v10; // r15
  CSyncCommandState *v11; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[80]; // [rsp+C0h] [rbp-40h] BYREF

  *a4 = 2;
  v8 = 0;
  v14 = 0LL;
  if ( a2 )
  {
    SyncState = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v14);
    v10 = this - 1;
  }
  else
  {
    ppvOut = 0LL;
    v10 = this - 1;
    SyncState = IUnknown_QueryService(
                  *(this - 1),
                  &IID_IFolderView,
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  &ppvOut);
    if ( SyncState >= 0 )
    {
      v8 = IsViewOfSpecialFolder((__int64 *)ppvOut, &CLSID_ShellDesktop);
      if ( !v8 )
        SyncState = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    if ( v8 )
      goto LABEL_18;
  }
  if ( SyncState >= 0 )
  {
    if ( !(unsigned int)ShellItemArraySupportsSyncOrShare(v14, a2 == 0LL) )
      goto LABEL_18;
    v8 = 0;
  }
  if ( (int)StringCchPrintfW(SubKey, 0x40uLL, L"SyncCommands\\%ws", L"Shell") < 0 )
    goto LABEL_15;
  ppvOut = 0LL;
  if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 8u, (PHKEY)&ppvOut) )
    goto LABEL_15;
  if ( !RegEnumKeyW((HKEY)ppvOut, 0, Name, 0x50u) )
  {
    *a4 = 0;
    v8 = 1;
  }
  RegCloseKey((HKEY)ppvOut);
  if ( !v8 )
  {
LABEL_15:
    if ( a3 )
      SyncState = CSyncCommandState::_GetSyncState(v11, *v10, a4);
    else
      SyncState = -2147483638;
  }
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  return (unsigned int)SyncState;
}
