/*
 * XREFs of ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z
 * Callers:
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

HRESULT __fastcall TranslateCloneOrDefault(const ITEMIDLIST *a1, KNOWNFOLDERID *rfid, LPITEMIDLIST *a3)
{
  HRESULT result; // eax

  if ( !a1 )
  {
    return SHGetKnownFolderIDList(rfid, 0, 0LL, a3);
  }
  result = SHILAliasTranslate((__int64)a1, (__int64)&GUID_NULL, 63LL, (__int64)a3);
  if ( result < 0 )
  {
    return SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)a3);
  }
  return result;
}
