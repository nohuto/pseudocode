/*
 * XREFs of ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B70C
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     IsSpecialFolderChild @ 0x1805372A4 (IsSpecialFolderChild.c)
 */

__int64 __fastcall _FixDriveDisplayName(const unsigned __int16 *a1, char *a2, const ITEMIDLIST *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 - (char *)a1 == 6 && *(_WORD *)a2 && !StrCmpNW(a1 + 1, L":\\", 2) )
    return (unsigned int)IsSpecialFolderChild(a3) != 0;
  return v4;
}
