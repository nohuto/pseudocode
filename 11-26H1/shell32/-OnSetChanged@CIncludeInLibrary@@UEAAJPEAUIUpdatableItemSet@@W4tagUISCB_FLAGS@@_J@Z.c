/*
 * XREFs of ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x18051C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x18051D1BC (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 */

__int64 __fastcall CIncludeInLibrary::OnSetChanged(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 2 )
    CIncludeInLibrary::_AddItemsToPopup((CIncludeInLibrary *)(a1 - 8));
  return 0LL;
}
