/*
 * XREFs of TcpCreateTimeWaitTcb
 * Callers:
 *     TcpAcceptFin
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _InetReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     InetGetCompartmentContext
 *     InetReferenceLocalAddressAf
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memmove
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 *     TcpipTraceActivityIDStart
 *     TcpRemoveTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpStopTimerTcbInternal
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // r9d
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  PVOID Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK *v17; // rbx
  PKSPIN_LOCK *v18; // rbx
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  GUID v22; // [rsp+58h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 140);
    v4 = *(_DWORD *)(a1 + 112);
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v22, v4, 10, v3, a1);
  }
  *(_DWORD *)(a1 + 112) = 10;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(a1 + 888));
  TcpStopTimerTcbInternal(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 88);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'WTcT');
  v10 = (__int64)Pool2;
  if ( Pool2 )
  {
    TcpipTraceActivityIDStart((__int64)Pool2, 4, v8, v9);
    KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 56));
    *(_QWORD *)(v10 + 64) = 1LL;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v10 + 160));
    *(_BYTE *)(v10 + 72) ^= (*(_BYTE *)(v10 + 72) ^ (*(_BYTE *)(a1 + 804) >> 7)) & 1;
    v11 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v10 + 48) = v11;
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1);
    v12 = *(_QWORD *)(a1 + 1104);
    v13 = *(_QWORD *)(v10 + 48);
    *(_QWORD *)(v10 + 128) = v12;
    InetReferenceCompartmentAf(v13, v12);
    v14 = *(__int64 **)(a1 + 32);
    v15 = *v14;
    *(_QWORD *)(v10 + 88) = *v14;
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 24), v15);
    memmove(
      (void *)(v10 + 96),
      *(const void **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 72LL));
    *(_DWORD *)(v10 + 116) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    INET_UNCANONICALIZE_SCOPE_ID(
      *(_WORD *)(*(_QWORD *)(v10 + 48) + 24LL),
      (const UCHAR *)(v10 + 96),
      (SCOPE_ID *)(v10 + 116));
    *(_WORD *)(v10 + 78) = *(_WORD *)(a1 + 116);
    *(_WORD *)(v10 + 80) = *(_WORD *)(a1 + 118);
    *(_DWORD *)(v10 + 112) = *(_DWORD *)(a1 + 444);
    *(_QWORD *)(v10 + 16) = v5;
    *(_BYTE *)(v10 + 73) = 1;
    *(_DWORD *)(v10 + 120) = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(v10 + 124) = *(_DWORD *)(a1 + 140);
    if ( *(_BYTE *)(a1 + 131) )
    {
      *(_BYTE *)(a1 + 131) = 0;
      *(_BYTE *)(v10 + 72) |= 2u;
    }
    else
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v10 + 128));
      *(_BYTE *)(v10 + 74) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(v10 + 78));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 56));
    v17 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    TcpRemoveTcb(a1, (char *)v17, 0);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10, v5, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v18 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
    TcpRemoveTcb(a1, (char *)v18, 1);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v18[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v10 + 24), v6, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, v10 + 136, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v10, v19, *(_DWORD *)(*(_QWORD *)(v10 + 48) + 172LL));
    v20 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v20);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
    TcpRemoveTcb(a1, 0LL, 0);
    TcpRemoveTcb(a1, 0LL, 1);
  }
}
