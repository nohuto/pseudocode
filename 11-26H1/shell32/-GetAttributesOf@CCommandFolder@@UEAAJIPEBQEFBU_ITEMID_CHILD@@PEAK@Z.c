/*
 * XREFs of ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803DE830
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803DF070 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x1803DF898 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CCommandFolder::GetAttributesOf(
        CCommandFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rbp

  if ( !a2 || !a3 )
    return 2147942487LL;
  v8 = *a4;
  v9 = 0LL;
  do
  {
    v8 &= CCommandFolder::_GetAttributes(this, a3[v9], *a4);
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < a2 );
  *a4 = v8;
  return 0LL;
}
