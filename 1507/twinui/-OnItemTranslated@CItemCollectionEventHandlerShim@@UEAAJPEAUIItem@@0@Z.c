/*
 * XREFs of ?OnItemTranslated@CItemCollectionEventHandlerShim@@UEAAJPEAUIItem@@0@Z @ 0x1802B7880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::OnItemTranslated(
        CItemCollectionEventHandlerShim *this,
        struct IItem *a2,
        struct IItem *a3)
{
  char IsCurrentState; // al
  unsigned int v7; // r9d

  IsCurrentState = CItemCollectionEventHandlerShim::_IsCurrentState(this, 2LL);
  v7 = 0;
  if ( IsCurrentState )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IItem *, struct IItem *, _QWORD))(**((_QWORD **)this + 6)
                                                                                          + 72LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             0LL);
  return v7;
}
