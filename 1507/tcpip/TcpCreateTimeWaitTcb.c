/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C003DE48
 * Callers:
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C012FC74 (TcpFinAcknowledged.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C003BC8C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C003E1DC (TcpStartTimerTimeWaitTcb.c)
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0061EAC (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0072598 (InetTryToAcquireWeakReferencePort.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00B1AC0 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  ULONG_PTR v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  const IN6_ADDR *v10; // rcx
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  int OwnerThread_high; // eax
  __int64 v14; // rcx
  __int16 v15; // r15
  PKSPIN_LOCK *v16; // r14
  PKSPIN_LOCK v17; // rbx
  int v18; // edx
  _DWORD *v19; // rcx
  __int16 v20; // r15
  ULONG_PTR v21; // r13
  __int16 v22; // r12
  PRTL_DYNAMIC_HASH_TABLE *v23; // r14
  PKSPIN_LOCK v24; // rbx
  int v25; // edx
  _DWORD *v26; // rcx
  __int64 v27; // rdx
  int v28; // r9d
  __int64 v29; // r8
  __int16 v30; // bx
  __int16 v31; // bx
  int v32; // [rsp+30h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-59h] BYREF
  ULONG_PTR Signature; // [rsp+60h] [rbp-41h]
  _QWORD v35[6]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v36[2]; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v38[2]; // [rsp+B8h] [rbp+17h] BYREF

  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v28 = *(_DWORD *)(a1 + 108);
    v37[1] = 0LL;
    v32 = *(_DWORD *)(a1 + 128);
    v37[0] = a1;
    Template_qqqp(a1, a2, (unsigned int)v37, v28, 10, v32, a1);
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 732) = 0;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v36[1] = 0LL;
    v36[0] = a1;
    Template_pqq(a1, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v36, a1, 0, 0);
  }
  v3 = *(_QWORD *)(a1 + 56);
  Signature = *(_QWORD *)(a1 + 80);
  v5 = FsbAllocate(TimeWaitTcbPool);
  if ( v5 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v38[0] = v5;
      v38[1] = 0LL;
      EtwEx_tidActivityInfo(v4, &ActivityStart, v38);
    }
    memset((void *)v5, 0, 0x90uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 56));
    *(_DWORD *)(v5 + 64) = 1;
    *(_BYTE *)(v5 + 68) = (*(_WORD *)(a1 + 578) & 0x1000) != 0;
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v5 + 48) = v6;
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    v8 = **(_QWORD **)(a1 + 24);
    *(_QWORD *)(v5 + 80) = v8;
    v9 = *(_QWORD *)(a1 + 16);
    v35[3] = v8;
    v35[0] = *(_QWORD *)(v9 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 176LL))(v35);
    memmove(
      (void *)(v5 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v10 = (const IN6_ADDR *)(v5 + 88);
    v11 = *(_QWORD *)(v5 + 48);
    *(_DWORD *)(v5 + 104) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    if ( *(_WORD *)(v11 + 24) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v10);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)v10, (SCOPE_ID *)(v5 + 104));
    *(_WORD *)(v5 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(v5 + 76) = *(_WORD *)(a1 + 114);
    *(_QWORD *)(v5 + 16) = v3;
    *(_BYTE *)(v5 + 69) = 1;
    *(_DWORD *)(v5 + 108) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(v5 + 112) = *(_DWORD *)(a1 + 128);
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    {
      v12 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
      v14 = (unsigned __int16)OwnerThread_high;
      LOWORD(v14) = __ROR2__(OwnerThread_high, 8);
      if ( !(_WORD)v14 || v12 < (unsigned __int16)v14 || v12 > (unsigned __int16)(v14 + HIWORD(OwnerThread_high) - 1) )
        *(_BYTE *)(v5 + 70) = InetTryToAcquireWeakReferencePort(v14, *(unsigned __int16 *)(v5 + 74));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 56));
    v15 = PartitionMask;
    v16 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (v3 & (unsigned __int16)PartitionMask));
    v17 = *v16;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v16, &LockHandle);
    v18 = 0;
    if ( *((int *)v17 + 2) >= 0 )
    {
      v19 = v17 + 8;
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *((_DWORD *)v17 + 2) );
    }
    if ( v15 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v30 = PartitionMask;
        v16 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (v3 & (unsigned __int16)PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v16, &LockHandle);
      }
      while ( v30 != PartitionMask );
    }
    TcpRemoveTcb(a1, v16, 0LL);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v16[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v20 = PartitionMask;
    v21 = Signature;
    v22 = Signature;
    v23 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (Signature & (unsigned __int16)PartitionMask));
    v24 = (PKSPIN_LOCK)*v23;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v23)->Flags, &LockHandle);
    v25 = 0;
    if ( *((int *)v24 + 2) >= 0 )
    {
      v26 = v24 + 8;
      do
      {
        while ( *v26 )
          ;
        ++v25;
        v26 += 16;
      }
      while ( v25 <= *((_DWORD *)v24 + 2) );
    }
    if ( v20 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v31 = PartitionMask;
        v23 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v22 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v23, &LockHandle);
      }
      while ( v31 != PartitionMask );
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    RtlRemoveEntryHashTable(v23[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v23[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 + 24), v21, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, v5 + 120, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v5, v27, *(unsigned int *)(*(_QWORD *)(v5 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    LOBYTE(v29) = 1;
    TcpRemoveTcb(a1, 0LL, v29);
  }
}
