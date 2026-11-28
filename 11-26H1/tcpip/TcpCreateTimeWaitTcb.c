/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1400C1EA8
 * Callers:
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     TcpStartTimerTimeWaitTcb @ 0x14002CBE4 (TcpStartTimerTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140035930 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     InetTryToAcquireWeakReferencePort @ 0x140094C70 (InetTryToAcquireWeakReferencePort.c)
 *     _InetReferenceCompartmentAf @ 0x1400A51EC (_InetReferenceCompartmentAf.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     InetReferenceLocalAddressAf @ 0x1400B4CC0 (InetReferenceLocalAddressAf.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // r9d
  ULONG_PTR v5; // rbp
  ULONG_PTR v6; // r14
  __int64 Pool2; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK *v17; // rbx
  PKSPIN_LOCK *v18; // rbx
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  GUID v22; // [rsp+58h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 140);
    v4 = *(_DWORD *)(a1 + 112);
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v22, v4, 10, v3, a1);
  }
  *(_DWORD *)(a1 + 112) = 10;
  KeQuerySystemTimePrecise(a1 + 888);
  TcpStopTimerTcbInternal(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 88);
  Pool2 = ExAllocatePool2(64LL, 168LL, 1465148244LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    TcpipTraceActivityIDStart(Pool2, 4LL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
    *(_QWORD *)(v8 + 64) = 1LL;
    KeQuerySystemTimePrecise(v8 + 160);
    *(_BYTE *)(v8 + 72) ^= (*(_BYTE *)(v8 + 72) ^ (*(_BYTE *)(a1 + 804) >> 7)) & 1;
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v8 + 48) = v9;
    CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 16), 1);
    v10 = *(_QWORD *)(a1 + 1104);
    v11 = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(v8 + 128) = v10;
    InetReferenceCompartmentAf(v11, v10);
    v12 = *(__int64 **)(a1 + 32);
    v13 = *v12;
    *(_QWORD *)(v8 + 88) = *v12;
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 24), v13, v14, v15);
    memmove(
      (void *)(v8 + 96),
      *(const void **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 72LL));
    *(_DWORD *)(v8 + 116) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    INET_UNCANONICALIZE_SCOPE_ID(*(_WORD *)(*(_QWORD *)(v8 + 48) + 24LL), (int *)(v8 + 96), (_DWORD *)(v8 + 116));
    *(_WORD *)(v8 + 78) = *(_WORD *)(a1 + 116);
    *(_WORD *)(v8 + 80) = *(_WORD *)(a1 + 118);
    *(_DWORD *)(v8 + 112) = *(_DWORD *)(a1 + 444);
    *(_QWORD *)(v8 + 16) = v5;
    *(_BYTE *)(v8 + 73) = 1;
    *(_DWORD *)(v8 + 120) = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(v8 + 124) = *(_DWORD *)(a1 + 140);
    if ( *(_BYTE *)(a1 + 131) )
    {
      *(_BYTE *)(a1 + 131) = 0;
      *(_BYTE *)(v8 + 72) |= 2u;
    }
    else
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v8 + 128));
      *(_BYTE *)(v8 + 74) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(v8 + 78));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
    v17 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    TcpRemoveTcb(a1, (char *)v17, 0);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v18 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
    TcpRemoveTcb(a1, (char *)v18, 1);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v18[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, v8 + 136, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v8, v19, *(_DWORD *)(*(_QWORD *)(v8 + 48) + 172LL));
    v20 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v20);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0);
    TcpRemoveTcb(a1, 0LL, 1);
  }
}
