/*
 * XREFs of ndisReceiveQueueingOn
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

NTSTATUS __fastcall ndisReceiveQueueingOn(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NTSTATUS result; // eax

  a1->NormalTopReceive = 0;
  a1->TopIndicateNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMIndicateReceiveNblsWithThrottling;
  a1->PeriodicReceiveQueue.NextMiniportBlock = (_NDIS_MINIPORT_BLOCK *)qword_140123418;
  ++dword_140123420;
  qword_140123418 = a1;
  result = (a1->PeriodicReceiveQueue.Paused == 1) + 1;
  a1->PeriodicReceiveQueue.State = result;
  if ( BYTE2(dword_140125028) )
  {
    return ndisTracePeriodicRcvOnOff((__int64)a1, 1, dword_140123404, DueTime.QuadPart);
  }
  return result;
}
