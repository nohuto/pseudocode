/*
 * XREFs of ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z
 */

__int64 __fastcall CCommandFolder::GetAttributesOf(
        IUnknown **this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rbp

  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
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
