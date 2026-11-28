/*
 * XREFs of PathFindShareName @ 0x18021DC0C
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180303CC0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18030650C (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 */

const WCHAR *PathFindShareName()
{
  const WCHAR *result; // rax
  PWSTR v1; // rax

  result = (const WCHAR *)SkipServerSlashes();
  if ( *result )
  {
    v1 = StrChrW(result + 1, 0x5Cu);
    if ( v1 )
      return v1 + 1;
    else
      return &pvParam;
  }
  return result;
}
