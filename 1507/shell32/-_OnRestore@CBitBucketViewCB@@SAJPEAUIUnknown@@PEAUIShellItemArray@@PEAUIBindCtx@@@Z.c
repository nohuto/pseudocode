/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAB60
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAC00 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHInvokeCommandOnSelection @ 0x1804EEFDC (SHInvokeCommandOnSelection.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].lpVtbl);
  hWnd = 0LL;
  IUnknown_GetParentWindow((IUnknown *)a1[5].lpVtbl, &hWnd);
  if ( ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u) != 7 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].lpVtbl);
  else
    return 0LL;
}
