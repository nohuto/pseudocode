/*
 * XREFs of TcpCleanupSynTcb @ 0x1C0127450
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C005D830 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  struct _EX_RUNDOWN_REF *v2; // rcx
  __int64 v3; // rcx
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD v9[6]; // [rsp+20h] [rbp-58h] BYREF
  _SLIST_ENTRY *Next; // [rsp+50h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-20h]

  v2 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v2 )
  {
    if ( (BYTE2(ListEntry[8].Next) & 4) != 0 && ExAcquireRundownProtection(v2) == 1 )
    {
      v3 = *((_QWORD *)&ListEntry[5].Next + 1);
      Next = ListEntry[2].Next;
      v11 = (int)ListEntry[4].Next;
      (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v3 + 192) + 24LL))(*(_QWORD *)(v3 + 200), &Next);
      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
    }
    TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  }
  v4 = ListEntry[6].Next;
  if ( v4 )
    InetInspectCleanupEndpoint((__int64)v4);
  v5 = *((_QWORD *)&ListEntry[4].Next + 1);
  memset(&v9[1], 0, 0x28uLL);
  v9[0] = *(_QWORD *)(v5 + 40);
  v9[3] = ListEntry[5].Next;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 184LL))(v9);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1));
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v6 >= *(_DWORD *)SynTcbPool )
    v6 = (unsigned int)(*(_DWORD *)SynTcbPool - 1);
  v7 = *(_QWORD *)(*((_QWORD *)SynTcbPool + 4) + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(*((_QWORD *)SynTcbPool + 4) + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
