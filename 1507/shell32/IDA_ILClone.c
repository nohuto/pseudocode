/*
 * XREFs of IDA_ILClone @ 0x180089F34
 * Callers:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     EnumShellItemsFromHIDADataObject @ 0x18020B6BC (EnumShellItemsFromHIDADataObject.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180218BF0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     HIDA_ILClone @ 0x18024A5E4 (HIDA_ILClone.c)
 *     SHCreateLinksEx @ 0x18024CDE0 (SHCreateLinksEx.c)
 *     CDrives_AddPages @ 0x180297E90 (CDrives_AddPages.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18029B1D0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C82B0 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423FFC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __fastcall IDA_ILClone(unsigned int *a1, unsigned int a2)
{
  if ( a2 >= *a1 )
    return 0LL;
  else
    return ILCombine((LPCITEMIDLIST)((char *)a1 + a1[1]), (LPCITEMIDLIST)((char *)a1 + a1[a2 + 2]));
}
