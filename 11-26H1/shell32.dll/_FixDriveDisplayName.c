/*
 * XREFs of ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 * Callees:
 *     IsSpecialFolderChild
 */

__int64 __fastcall _FixDriveDisplayName(const unsigned __int16 *a1, char *a2, const ITEMIDLIST *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 - (char *)a1 == 6 && *(_WORD *)a2 && !StrCmpNW(a1 + 1, L":\\", 2) )
  {
    return (unsigned int)IsSpecialFolderChild(a3, 17, 1) != 0;
  }
  return v4;
}
