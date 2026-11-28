/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804E4B80
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E3740 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E3920 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _PerformCopyMove(
        LPCITEMIDLIST pidl,
        HWND hWnd,
        unsigned __int8 a3,
        struct IDataObject *a4,
        struct IUnknown *a5)
{
  int v6; // ebp
  HRESULT v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  void *v12; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v12 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v12);
  if ( v9 < 0 )
    goto LABEL_5;
  v11 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, HWND, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
         v12,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = SimulateDropWithPasteSucceeded(
           v11,
           a4,
           (unsigned int)(4 * v6 + 5),
           0LL,
           ((unsigned __int8)v6 ^ 1u) + 1,
           0LL,
           0);
    STORAGE_SHAddToRecentDocs(1LL, pidl);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  if ( v9 < 0 )
  {
LABEL_5:
    if ( v9 == -2147023673 )
      goto LABEL_9;
    if ( v9 != -2144927744 )
    {
LABEL_8:
      IUnknown_EnableModeless(a5, 0LL);
      ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
      IUnknown_EnableModeless(a5, 1LL);
      goto LABEL_9;
    }
  }
  if ( v9 == 1 )
    goto LABEL_8;
LABEL_9:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return (unsigned int)v9;
}
