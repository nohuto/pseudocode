/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     Ipv6AddressType @ 0x1C0062850 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C0062970 (Ipv4AddressType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118150 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C0140FF0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C0141450 (WfpAleLookupNlSessionState.c)
 *     WfpAleConnectCompletionNotification @ 0x1C01441E8 (WfpAleConnectCompletionNotification.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0148CE0 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0148DB8 (WfpAleDeletePendedRemoteEndpoint.c)
 *     IppInspectInjectTlSend @ 0x1C01584C0 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C0158660 (IppInspectLookupNlClientFlags.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeSendSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rsi
  __int64 v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // si
  bool v16; // r12
  __int64 v17; // r8
  unsigned int v18; // ebp
  char v19; // al
  __int64 v20; // r9
  int v21; // edx
  _SLIST_ENTRY *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  int v26; // [rsp+C0h] [rbp+8h] BYREF
  char v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF

  Next = ListEntry[1].Next;
  v3 = 0LL;
  v26 = 0;
  v4 = a2;
  v6 = *((_QWORD *)&Next[28].Next + 1);
  v7 = *((_WORD *)&Next[2].Next + 4);
  v8 = *((_DWORD *)&Next[1].Next + 2);
  v9 = *((_DWORD *)&Next[1].Next + 3);
  if ( a2 < 0
    || ((v10 = (unsigned int *)((char *)&ListEntry[13].Next + 10), v11 = (__int16 *)&ListEntry[13].Next + 5, v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                (__int64)Next,
                v8,
                (__int64)ListEntry[13].Next,
                *((_WORD *)&ListEntry[13].Next + 4),
                v10,
                *((_WORD *)&ListEntry[14].Next + 5),
                v9,
                v12,
                1,
                (__int64)&ListEntry[14].Next + 12,
                0LL,
                &v27),
         v3 = WfpAleAcquireStackEndpoint(v6, &v26),
         v4 < 0)
     || ((__int64)Next[2].Next & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint(Next);
  }
  else
  {
    WfpAleActivatePendedEndpoint(v6, Next);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v4, v13, v14);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  if ( v3 )
  {
    v15 = (*(_BYTE *)(v6 + 32) & 0x10) != 0;
    v16 = (*(_BYTE *)(v6 + 36) & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v28) >= 0 )
    {
      LOBYTE(v17) = v15;
      v18 = v7 != 2 ? 0x29 : 0;
      v19 = IppInspectLookupNlClientFlags(v18, v8, v17);
      if ( v16 )
        v20 = *(_QWORD *)(v6 + 432);
      else
        v20 = 0LL;
      v21 = (int)ListEntry[18].Next;
      LOBYTE(v21) = v19;
      IppInspectInjectTlSend(
        v18,
        v21,
        (int)ListEntry[17].Next,
        *((_QWORD *)&ListEntry[17].Next + 1),
        (int)ListEntry[18].Next,
        v28,
        v20,
        (__int64)&ListEntry[13].Next + 10,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 572),
        v15,
        *((void **)&ListEntry[18].Next + 1),
        (ULONG)ListEntry[19].Next);
      ListEntry[17].Next = 0LL;
    }
    if ( v3 != -1 )
      InetInspectDereferenceEndpoint(v3, v26);
  }
  v22 = ListEntry[17].Next;
  if ( v22 )
    NetioDereferenceNetBufferList(v22, 0LL);
  if ( *((_QWORD *)&ListEntry[17].Next + 1) )
    WfpPoolFree((void **)&ListEntry[17].Next + 1);
  if ( *((_QWORD *)&ListEntry[18].Next + 1) )
    WfpPoolFree((void **)&ListEntry[18].Next + 1);
  v23 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v23 >= *(_DWORD *)authorizeContextPPLookasideList )
    v23 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  v24 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v23);
  if ( !*(_BYTE *)(v24 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)authorizeContextPPLookasideList,
      *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v23));
  ++*(_DWORD *)(v24 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, ListEntry);
  ++*(_DWORD *)(v24 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v24 + 56))(ListEntry, v24);
}
