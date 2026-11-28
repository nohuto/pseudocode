/*
 * XREFs of ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18044CC40
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044D750 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetAttributesOf(
        CLayoutFolder *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx

  if ( !a2 || !a3 )
    return 2147942487LL;
  v4 = *a4;
  do
  {
    v4 &= *a4 & 0x20000000;
    --a2;
  }
  while ( a2 );
  *a4 = v4;
  return 0LL;
}
