/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C0203DB4
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0170FA0 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01F5264 (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01F7D44 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA61C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C0203DA8 (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPsecDerefFwdState @ 0x1C02043CC (IPsecDerefFwdState.c)
 *     IPsecCleanupAuthContext @ 0x1C0206A38 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContextEx(PSLIST_ENTRY ListEntry, int a2)
{
  volatile signed __int32 *v2; // rax
  _SLIST_ENTRY *Next; // rsi
  char *v5; // rdx
  _SLIST_ENTRY *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int LockArray_high; // eax
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(PSLIST_ENTRY, __int64); // rax
  volatile signed __int32 *v16; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp+18h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)&ListEntry[5].Next + 1);
  Next = ListEntry[6].Next;
  v5 = (char *)(&ListEntry[20].Next + 1);
  v16 = 0LL;
  v7 = ListEntry[22].Next;
  v17 = v2;
  IPsecCleanupAuthContext(v7, v5);
  result = LODWORD(ListEntry->Next);
  if ( (result & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_15;
    v10 = *((_QWORD *)qword_1C01C6F70 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C01C6F70;
    goto LABEL_8;
  }
  v9 = *((_QWORD *)&ListEntry[37].Next + 1);
  if ( v9 )
    IPsecDerefFwdState(v9);
  result = (__int64)ListEntry[38].Next;
  v16 = (volatile signed __int32 *)result;
  if ( a2 )
  {
    v10 = *((_QWORD *)qword_1C01C6F80 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C01C6F80;
LABEL_8:
    v13 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v13 >= *v12 )
      v13 = (unsigned int)(*v12 - 1);
    v14 = *(_QWORD *)(v10 + 8 * v13);
    if ( !*(_BYTE *)(v14 + 112) )
      PplpLazyInitializeLookasideList((__int64)v12, v14);
    ++*(_DWORD *)(v14 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    {
      result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, ListEntry);
    }
    else
    {
      v15 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v14 + 56);
      ++*(_DWORD *)(v14 + 32);
      result = v15(ListEntry, v14);
    }
  }
LABEL_15:
  if ( v17 )
    result = IPSecDeRefSa(3LL, &v17);
  if ( v16 )
    result = IPSecDeRefSa(13LL, &v16);
  if ( Next )
    return WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  return result;
}
