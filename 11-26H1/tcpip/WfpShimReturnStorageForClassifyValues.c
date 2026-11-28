/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1400DCE00
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(void **a1, void **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // r14
  __int64 v10; // rbp
  KIRQL v11; // bl
  _DWORD *v12; // rdx
  void *v13; // r14
  char *v14; // rbp
  void *v15; // r14
  char *v16; // rbp

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = gPerProcessorContext;
  v10 = 9 * v4;
  KfdReleaseTerminatingFilters((char *)*a2 + 624);
  if ( *a1 == *(void **)&v7[8 * v10 + 24] )
  {
    v7[8 * v10 + 32] = 0;
  }
  else
  {
    v13 = *a2;
    v14 = (char *)gMetadataLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v14[176] )
      PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, (__int64)(v14 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v13);
    v15 = *a1;
    v16 = (char *)gIncomingValuesLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v16[176] )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v16 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v16 + 64), v15);
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v11 = *a4;
    if ( gWfpPerProContext )
    {
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v12 - 4) <= 1 )
        *v12 = 0;
    }
    KeLowerIrql(v11);
  }
}
