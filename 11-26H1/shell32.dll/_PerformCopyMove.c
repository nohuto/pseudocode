/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  int v9; // ebx
  __int64 fuStyle; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  void *v14; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v14 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v14);
  if ( v9 < 0 )
  {
    goto LABEL_5;
  }
  v13 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, HWND, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL))(
         v14,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v13);
  if ( v9 >= 0 )
  {
    LODWORD(v12) = 0;
    LODWORD(fuStyle) = ((unsigned __int8)v6 ^ 1) + 1;
    v9 = SimulateDropWithPasteSucceeded(v13, (__int64)a4, (unsigned int)(4 * v6 + 5), 0LL, fuStyle, 0LL, v12);
    STORAGE_SHAddToRecentDocs(1LL, (__int64)pidl);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  if ( v9 < 0 )
  {
LABEL_5:
    if ( v9 == -2147023673 )
    {
      goto LABEL_9;
    }
    if ( v9 != -2144927744 )
    {
LABEL_8:
      IUnknown_EnableModeless((__int64)a5, 0LL);
      ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
      IUnknown_EnableModeless((__int64)a5, 1LL);
      goto LABEL_9;
    }
  }
  if ( v9 == 1 )
  {
    goto LABEL_8;
  }
LABEL_9:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return (unsigned int)v9;
}
