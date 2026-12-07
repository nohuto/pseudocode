/*
 * XREFs of WfpQueueInjectionComplete
 * Callers:
 *     <none>
 * Callees:
 *     WfpFirePacketQueueDiagEvent
 *     WfpNamedPoolFree
 */

void __fastcall WfpQueueInjectionComplete(void *context, NET_BUFFER_LIST *netBufferList, BOOLEAN dispatchLevel)
{
  NDIS_STATUS Status; // r9d
  PVOID v5; // [rsp+30h] [rbp+8h] BYREF

  Status = netBufferList->Status;
  v5 = context;
  if ( Status < 0 )
  {
    WfpFirePacketQueueDiagEvent(*((_DWORD *)context + 2) == 1, *((_WORD *)context + 12), (__int64)netBufferList, Status);
  }
  FwpsFreeCloneNetBufferList0(*((NET_BUFFER_LIST **)context + 2), 0);
  WfpNamedPoolFree('qpwF', &v5);
}
