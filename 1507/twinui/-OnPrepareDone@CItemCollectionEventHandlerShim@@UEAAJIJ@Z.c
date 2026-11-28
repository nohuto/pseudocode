/*
 * XREFs of ?OnPrepareDone@CItemCollectionEventHandlerShim@@UEAAJIJ@Z @ 0x1802B7A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 *     ?_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z @ 0x1802B7CD8 (-_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::OnPrepareDone(
        CItemCollectionEventHandlerShim *this,
        unsigned int a2,
        unsigned int a3)
{
  char IsCurrentState; // al
  unsigned int v7; // r9d

  CItemCollectionEventHandlerShim::_TrySetLatestVersion(this, a2);
  IsCurrentState = CItemCollectionEventHandlerShim::_IsCurrentState(this, 2LL);
  v7 = 0;
  if ( IsCurrentState )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 40LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             0LL);
  return v7;
}
