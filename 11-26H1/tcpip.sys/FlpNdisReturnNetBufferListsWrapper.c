/*
 * XREFs of FlpNdisReturnNetBufferListsWrapper
 * Callers:
 *     FlpCompleteNdisNetBufferListChain
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpReturnNetBufferListChain
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount
 */

void __fastcall FlpNdisReturnNetBufferListsWrapper(__int64 a1, _NET_BUFFER_LIST *a2, ULONG a3, unsigned int a4)
{
  if ( *(_BYTE *)(a1 + 92) )
  {
    a4 = RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount((__int64 *)a2);
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 10,
    a4);
  NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1200), a2, a3);
}
