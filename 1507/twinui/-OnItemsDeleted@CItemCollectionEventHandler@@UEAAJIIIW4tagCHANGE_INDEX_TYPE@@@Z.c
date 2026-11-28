/*
 * XREFs of ?OnItemsDeleted@CItemCollectionEventHandler@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qqqq @ 0x1802B7F58 (Template_qqqq.c)
 */

__int64 __fastcall CItemCollectionEventHandler::OnItemsDeleted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qqqq(a1, (unsigned int)&Grid_CollectionEvent_OnItemsDeleted, a2, a3, a4, a5);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3,
           a4);
}
