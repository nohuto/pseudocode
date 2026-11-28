/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180277FC0
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180284140 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802843F8 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x180289904 (IsNonGroupableLibrary.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180027144 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180504DC8 (GetRootLibraryFromItemOrSearch.c)
 */

_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v1 = (int)GetRootLibraryFromItemOrSearch(a1, &v4) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  return v1;
}
