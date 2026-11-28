/*
 * XREFs of WfpQueueInjectionComplete @ 0x1401716E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WfpFirePacketQueueDiagEvent @ 0x140171014 (WfpFirePacketQueueDiagEvent.c)
 */

void __fastcall WfpQueueInjectionComplete(void *context, NET_BUFFER_LIST *netBufferList, BOOLEAN dispatchLevel)
{
  NDIS_STATUS Status; // r9d
  PVOID v5; // [rsp+30h] [rbp+8h] BYREF

  Status = netBufferList->Status;
  v5 = context;
  if ( Status < 0 )
    WfpFirePacketQueueDiagEvent(*((_DWORD *)context + 2) == 1, *((_WORD *)context + 12), (__int64)netBufferList, Status);
  FwpsFreeCloneNetBufferList0(*((NET_BUFFER_LIST **)context + 2), 0);
  WfpNamedPoolFree(0x71707746u, &v5);
}
