/*
 * XREFs of ?OnItemsDeleted@CItemCollectionEventHandlerShim@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B7980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 *     ?_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z @ 0x1802B7CD8 (-_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::OnItemsDeleted(
        CItemCollectionEventHandlerShim *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  char IsCurrentState; // al
  unsigned int v10; // r10d

  CItemCollectionEventHandlerShim::_TrySetLatestVersion(a1, a2);
  IsCurrentState = CItemCollectionEventHandlerShim::_IsCurrentState(a1, 2LL);
  v10 = 0;
  if ( IsCurrentState )
    return (*(unsigned int (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, int))(**((_QWORD **)a1 + 6) + 56LL))(
             *((_QWORD **)a1 + 6),
             a2,
             a3,
             a4,
             a5);
  return v10;
}
