/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C00B1A44
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011E71C (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011DF98 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // r8
  int OwnerThread_high; // eax
  unsigned __int16 v6; // cx
  __int64 ConnectionTuple; // rsi
  KIRQL v8; // r14
  ADDRESS_FAMILY *v9; // r11
  UCHAR v10; // al
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // rdi
  _BYTE v18[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v19[28]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v20[28]; // [rsp+84h] [rbp-64h] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp-48h] BYREF

  v3 = __ROR2__(*(_WORD *)(a1 + 112), 8);
  OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v6 = __ROR2__(OwnerThread_high, 8);
  if ( v6 )
  {
    if ( v3 >= v6 )
    {
      LOWORD(OwnerThread_high) = v6 + HIWORD(OwnerThread_high) - 1;
      if ( v3 <= (unsigned __int16)OwnerThread_high )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v20,
          *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v19,
          **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 112));
        ConnectionTuple = TcpFindConnectionTuple(a2, v18, *(_QWORD *)(a1 + 56));
        v8 = KfRaiseIrql(2u);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (dword_1C01C6D38 & 0x20) != 0 )
        {
          v21[0] = a1;
          v21[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          v10 = SOCKADDR_SIZE(*v9);
          Template_pqbqbqq(
            v11,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v21,
            a1,
            v10,
            v14,
            v12,
            v13,
            0,
            0);
        }
        KeLowerIrql(v8);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v15 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v15 >= *(_DWORD *)TcpConnectionTuplePool )
          v15 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        v16 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v15);
        if ( !*(_BYTE *)(v16 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)TcpConnectionTuplePool,
            *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v15));
        ++*(_DWORD *)(v16 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v16) < *(_WORD *)(v16 + 16) )
        {
          LOWORD(OwnerThread_high) = (unsigned __int16)ExpInterlockedPushEntrySList(
                                                         (PSLIST_HEADER)v16,
                                                         (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v16 + 32);
          LOWORD(OwnerThread_high) = (*(__int64 (__fastcall **)(__int64, __int64))(v16 + 56))(ConnectionTuple, v16);
        }
      }
    }
  }
  return OwnerThread_high;
}
