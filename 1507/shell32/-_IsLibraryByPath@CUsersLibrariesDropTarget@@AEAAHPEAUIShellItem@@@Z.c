/*
 * XREFs of ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x1802A1764
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A10D0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetIdentityItemName @ 0x1805013C4 (GetIdentityItemName.c)
 */

_BOOL8 __fastcall CUsersLibrariesDropTarget::_IsLibraryByPath(CUsersLibrariesDropTarget *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)GetIdentityItemName(a2, 2147844096LL, &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
