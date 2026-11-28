/*
 * XREFs of ?OnCancelled@CItemCollectionEventHandlerShim@@UEAAJXZ @ 0x1802B7690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::OnCancelled(CItemCollectionEventHandlerShim *this)
{
  char IsCurrentState; // al
  unsigned int v3; // edx

  IsCurrentState = CItemCollectionEventHandlerShim::_IsCurrentState(this, 2LL);
  v3 = 0;
  if ( IsCurrentState )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 88LL))(*((_QWORD *)this + 6), 0LL);
  return v3;
}
