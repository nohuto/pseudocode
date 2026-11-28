/*
 * XREFs of ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x18053826C
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805384C0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

bool __fastcall IsDefViewPlaceholder(HMENU hmenu, UINT item)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-68h] BYREF

  pszStr1[0] = 0;
  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.dwTypeData = pszStr1;
  mii.fMask = 64;
  mii.cch = 39;
  return GetMenuItemInfoW(hmenu, item, 1024, &mii) && !StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
}
