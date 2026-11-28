/*
 * XREFs of ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180344570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDefView::SetExtendedTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  return CDefView::_SetTileViewProperties((CDefView *)((char *)this - 8), a2, &PKEY_PropList_ExtendedTileInfo, a3);
}
