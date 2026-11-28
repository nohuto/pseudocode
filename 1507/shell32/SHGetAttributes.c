/*
 * XREFs of SHGetAttributes @ 0x1804EE0F8
 * Callers:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180350054 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetAttributes(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3)
{
  return SHGetAttributesWithBindCtx(a1, a2, a3, a3);
}
