/*
 * XREFs of ?_ustrcmp@@YAHPEBG0H@Z @ 0x18020A81C
 * Callers:
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBBDC (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ustrcmp(PCNZWCH lpString1, PCNZWCH lpString2)
{
  return (unsigned int)(CompareStringW(0x400u, 0, lpString1, -1, lpString2, -1) - 2);
}
