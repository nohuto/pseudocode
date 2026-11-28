/*
 * XREFs of ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18025A04C
 * Callers:
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18025C304 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025D2A0 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 */

HRESULT __fastcall TranslateCloneOrDefault(const ITEMIDLIST *Src, KNOWNFOLDERID *rfid, LPITEMIDLIST *a3)
{
  HRESULT result; // eax

  if ( !Src )
    return SHGetKnownFolderIDList(rfid, 0, 0LL, a3);
  result = SHILAliasTranslate(Src, (__int64)rfid, 63, a3);
  if ( result < 0 )
    return SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, (struct _ITEMIDLIST_RELATIVE **)a3);
  return result;
}
