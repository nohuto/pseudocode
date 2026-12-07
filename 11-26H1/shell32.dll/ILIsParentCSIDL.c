/*
 * XREFs of ILIsParentCSIDL
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ILIsParentCSIDL(int csidl, LPCITEMIDLIST pidl2)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v3 = 0;
  if ( SHGetSpecialFolderLocation(0LL, csidl, &ppidl) >= 0 )
  {
    v3 = ILIsParent(ppidl, pidl2, 0);
    ILFree(ppidl);
  }
  return v3;
}
