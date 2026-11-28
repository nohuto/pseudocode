/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C006AC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v2; // r13d
  volatile signed __int32 *v3; // r14
  int v4; // eax
  PKSPIN_LOCK v5; // rcx
  unsigned int v6; // ebx
  PKSPIN_LOCK i; // rax
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r12
  int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rdx
  char v23; // si
  unsigned int *v24; // r12
  __int64 v25; // r13
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // r12
  unsigned int v29; // esi
  __int64 v30; // rcx
  __int64 v31; // r12
  unsigned int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // r12
  unsigned int v35; // esi
  __int64 v36; // rcx
  char v37; // si
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+110h] [rbp+10h] BYREF
  PKSPIN_LOCK *v52; // [rsp+198h] [rbp+98h]

  v2 = a2;
  v3 = SpinLock;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v40);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  }
  v4 = *((_DWORD *)v3 + 10);
  if ( (v4 & 1) != 0 )
  {
    v6 = v2 + 1;
    *((_DWORD *)v3 + 10) = v4 & 0xFFFFFFFE;
    if ( v2 == -1 )
      v6 = 1;
  }
  else
  {
    v5 = (PKSPIN_LOCK)(v3 + 4);
    v6 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v52 )
    {
      v52 = (PKSPIN_LOCK *)i;
      if ( i == v5 )
        break;
      v8 = (volatile signed __int32 *)(i - 21);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v9 = (__int64)(i + 26);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v10 = *((_QWORD *)v8 + 88);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v10);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v10) )
        RtlSuspendTimerWheel(v10);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v12 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( NextExpirationTimerWheelTick && (!v6 || (int)(NextExpirationTimerWheelTick - v6) < 0) )
      {
        *(_DWORD *)(v12 + 21016) = 0;
        v6 = NextExpirationTimerWheelTick;
      }
      if ( v6 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v12 + 21016) |= 8u;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v42);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v13 = *((_QWORD *)v8 + 87);
      v14 = RtlGetNextExpirationTimerWheelTick(v13);
      if ( !v14 && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
        RtlSuspendTimerWheel(v13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v15 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v14 && (!v6 || (int)(v14 - v6) < 0) )
      {
        v6 = v14;
        *(_DWORD *)(v15 + 21016) = 0;
      }
      if ( v6 == v14 )
        *(_DWORD *)(v15 + 21016) |= 4u;
      _InterlockedIncrement(v8 + 74);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 36) )
      {
        _InterlockedDecrement(v8 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 36, &v46);
        _InterlockedIncrement(v8 + 74);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      if ( *((_DWORD *)v8 + 85) > 0x1F4u )
        *((_DWORD *)v8 + 86) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v8 + 41) + 56LL) > (unsigned int)IppNeighborCacheTotalLimit
        || (v8[86] & 1) != 0
        || *((_QWORD *)v8 + 39) )
      {
        v17 = v2 + 1;
        if ( v2 == -1 )
          v17 = 1;
      }
      else
      {
        v16 = *((_QWORD *)v8 + 40);
        v17 = RtlGetNextExpirationTimerWheelTick(v16);
        if ( !v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16) )
          RtlSuspendTimerWheel(v16);
        if ( v17 )
        {
          if ( v17 - v2 <= 0 )
          {
            v17 = v2 + 1;
            if ( v2 == -1 )
              v17 = 1;
          }
        }
      }
      _InterlockedDecrement(v8 + 74);
      v18 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v17 && (!v6 || (int)(v17 - v6) < 0) )
      {
        v6 = v17;
        *(_DWORD *)(v18 + 21016) = 0;
      }
      if ( v6 == v17 )
        *(_DWORD *)(v18 + 21016) |= 0x10u;
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v44);
        _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v19 = *((_DWORD *)v8 + 119);
      _InterlockedDecrement(v8 + 96);
      v20 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v19 && (!v6 || (int)(v19 - v6) < 0) )
      {
        v6 = v19;
        *(_DWORD *)(v20 + 21016) = 0;
      }
      if ( v6 == v19 )
        *(_DWORD *)(v20 + 21016) |= 0x20u;
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v39);
        _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      v21 = *((_DWORD *)v8 + 134);
      _InterlockedDecrement(v8 + 96);
      v22 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v21 && (!v6 || (int)(v21 - v6) < 0) )
      {
        v6 = v21;
        *(_DWORD *)(v22 + 21016) = 0;
      }
      if ( v6 == v21 )
        *(_DWORD *)(v22 + 21016) |= 0x40u;
      v23 = 8;
      v24 = (unsigned int *)(v8 + 189);
      v25 = 2LL;
      do
      {
        _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v41);
          _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        v26 = *v24;
        _InterlockedDecrement(v8 + 96);
        v27 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
        if ( v26 && (!v6 || (int)(v26 - v6) < 0) )
        {
          *(_DWORD *)(v27 + 21016) = 0;
          v6 = v26;
        }
        if ( v6 == v26 )
          *(_DWORD *)(v27 + 21016) |= 1 << v23;
        --v23;
        --v24;
        --v25;
      }
      while ( v25 );
      v3 = SpinLock;
      v28 = *((_QWORD *)v8 + 89);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v43);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v29 = RtlGetNextExpirationTimerWheelTick(v28);
      if ( !v29 && !(unsigned __int8)RtlIsTimerWheelSuspended(v28) )
        RtlSuspendTimerWheel(v28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      v30 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v29 && (!v6 || (int)(v29 - v6) < 0) )
      {
        v6 = v29;
        *(_DWORD *)(v30 + 21016) = 0;
      }
      if ( v6 == v29 )
        *(_DWORD *)(v30 + 21016) |= 0x200u;
      v31 = *((_QWORD *)v8 + 90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v45);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v32 = RtlGetNextExpirationTimerWheelTick(v31);
      if ( !v32 && !(unsigned __int8)RtlIsTimerWheelSuspended(v31) )
        RtlSuspendTimerWheel(v31);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      v33 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v32 && (!v6 || (int)(v32 - v6) < 0) )
      {
        v6 = v32;
        *(_DWORD *)(v33 + 21016) = 0;
      }
      if ( v6 == v32 )
        *(_DWORD *)(v33 + 21016) |= 0x400u;
      v34 = *((_QWORD *)v8 + 91);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v47);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v35 = RtlGetNextExpirationTimerWheelTick(v34);
      if ( !v35 && !(unsigned __int8)RtlIsTimerWheelSuspended(v34) )
        RtlSuspendTimerWheel(v34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
      v36 = *(_QWORD *)(*(_QWORD *)v8 + 120LL);
      if ( v35 && (!v6 || (int)(v35 - v6) < 0) )
      {
        v6 = v35;
        *(_DWORD *)(v36 + 21016) = 0;
      }
      if ( v6 == v35 )
        *(_DWORD *)(v36 + 21016) |= 0x800u;
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v49);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      }
      v37 = v8[98] & 1;
      if ( _InterlockedExchangeAdd(v8 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
      if ( v37 )
      {
        v6 = a2 + 1;
        if ( a2 == -1 )
          v6 = 1;
        break;
      }
      v5 = (PKSPIN_LOCK)(SpinLock + 4);
      v2 = a2;
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v6;
}
