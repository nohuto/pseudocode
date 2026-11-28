/*
 * XREFs of SHSimpleIDListFromPath @ 0x18020F010
 * Callers:
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x18025AC5C (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18025ACFC (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423678 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423F00 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804241D8 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180480CCC (-_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 * Callees:
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  __int64 v1; // r8
  ITEMIDLIST *v3; // [rsp+20h] [rbp-18h] BYREF

  SHSimpleIDListFromFindDataAndFlags(pszPath, 0LL, v1, &v3);
  return v3;
}
