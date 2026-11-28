/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C0139AE4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013F584 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014001C (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C01404C4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0140C14 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(PSLIST_ENTRY *a1, PSLIST_ENTRY *a2, _BYTE *a3, KIRQL *a4)
{
  unsigned __int64 CurrentIrql; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  _SLIST_ENTRY *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  CurrentIrql = (unsigned __int64)&retaddr;
  v9 = 1;
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      *a4 = WfpRaiseIrqlToDispatchLevel();
      *a3 = 1;
    }
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, a2) )
        return v9;
      v11 = *a1;
      v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v12 >= *(_DWORD *)gIncomingValuesLookasideList )
        v12 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v13 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v12);
      if ( !*(_BYTE *)(v13 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v12));
      ++*(_DWORD *)(v13 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v11);
      }
      else
      {
        ++*(_DWORD *)(v13 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v11, v13);
      }
    }
    *a1 = 0LL;
    v9 = 0;
    *a2 = 0LL;
    if ( a3 && *a3 )
      WfpLowerIrqlFromDispatchLevel(*a4);
  }
  else
  {
    *a1 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    *a2 = (PSLIST_ENTRY)v10[9 * CurrentIrql + 2];
    LOBYTE(v10[9 * CurrentIrql + 4]) = 1;
  }
  return v9;
}
