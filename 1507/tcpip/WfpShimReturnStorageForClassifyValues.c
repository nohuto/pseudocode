/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4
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
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _SLIST_ENTRY *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdi
  _SLIST_ENTRY *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdi

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *a1 == *((_SLIST_ENTRY **)gPerProcessorContext + 9 * v4 + 3) )
  {
    *((_BYTE *)gPerProcessorContext + 72 * v4 + 32) = 0;
  }
  else
  {
    v9 = *a2;
    v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v10 >= *(_DWORD *)gMetadataLookasideList )
      v10 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    v11 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v10);
    if ( !*(_BYTE *)(v11 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gMetadataLookasideList,
        *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v10));
    ++*(_DWORD *)(v11 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v9);
    }
    else
    {
      ++*(_DWORD *)(v11 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v9, v11);
    }
    v12 = *a1;
    v13 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v13 >= *(_DWORD *)gIncomingValuesLookasideList )
      v13 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v14 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v13);
    if ( !*(_BYTE *)(v14 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v13));
    ++*(_DWORD *)(v14 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, v12);
    }
    else
    {
      ++*(_DWORD *)(v14 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v14 + 56))(v12, v14);
    }
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 )
  {
    if ( *a3 )
      WfpLowerIrqlFromDispatchLevel(*a4);
  }
}
