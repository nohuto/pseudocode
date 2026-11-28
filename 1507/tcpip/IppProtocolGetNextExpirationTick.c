/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C0057FE8
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0058490 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00584F0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  _QWORD *v6; // r12
  _QWORD *i; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  _QWORD *v13; // r15
  __int64 v14; // rdi
  unsigned int LockArray_high; // ebx
  int v16; // edx
  __int64 v17; // r10
  int v18; // edx
  __int64 v19; // r10
  int v20; // edx
  _DWORD *v21; // rcx
  __int64 v22; // rbx
  int NextExpirationTimerWheelTick; // edi
  __int64 v24; // r10
  __int64 v25; // rbx
  __int64 v26; // rbx
  int v27; // edi
  __int64 v28; // r10
  int v29; // edx
  __int64 v30; // r10
  char v31; // bl
  _QWORD *v32; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v36; // [rsp+B8h] [rbp+50h]
  unsigned int v37; // [rsp+C0h] [rbp+58h]

  v36 = a2;
  v2 = 0;
  v37 = 0;
  if ( *(_BYTE *)a1 )
  {
    v35 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    v4 = 0;
    if ( *(_DWORD *)(a1 + 17916) )
    {
      v5 = v36;
      do
      {
        v6 = (_QWORD *)(*(_QWORD *)(a1 + 17920) + 16LL * v4);
        for ( i = (_QWORD *)*v6; ; i = (_QWORD *)*v32 )
        {
          v32 = i;
          if ( i == v6 )
            break;
          v13 = i - 3;
          _InterlockedAdd((volatile signed __int32 *)i - 2, 1u);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
          v14 = (__int64)(i + 93);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v14);
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v14 + 8)) + 1LL) << 6) + v14));
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v35) )
            *(_DWORD *)(v17 + 21016) = 0;
          if ( v35 == v16 )
            *(_DWORD *)(v17 + 21016) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v35) )
            *(_DWORD *)(v19 + 21016) = 0;
          if ( v35 == v18 )
            *(_DWORD *)(v19 + 21016) |= 2u;
          (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 344))(v13 + 16, v5);
          RtlUpdateNextExpirationTick(&v35);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 24, &LockHandle);
          v20 = 0;
          if ( *((int *)v13 + 50) >= 0 )
          {
            v21 = v13 + 32;
            do
            {
              while ( *v21 )
                ;
              ++v20;
              v21 += 16;
            }
            while ( v20 <= *((_DWORD *)v13 + 50) );
          }
          v22 = v13[65];
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v22);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
            RtlSuspendTimerWheel(v22);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v35) )
            *(_DWORD *)(v24 + 21016) = 0;
          if ( v35 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v24 + 21016) |= 0x1000u;
          v25 = v13[89];
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 16), &v34);
          while ( *(_DWORD *)(v25 + 24) )
            ;
          v26 = *(_QWORD *)(v13[89] + 32LL);
          v27 = RtlGetNextExpirationTimerWheelTick(v26);
          if ( !v27 && !(unsigned __int8)RtlIsTimerWheelSuspended(v26) )
            RtlSuspendTimerWheel(v26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v35) )
            *(_DWORD *)(v28 + 21016) = 0;
          if ( v35 == v27 )
            *(_DWORD *)(v28 + 21016) |= 0x2000u;
          if ( (int *)v13[15] == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel(v13 + 208);
            _InterlockedDecrement((volatile signed __int32 *)v13 + 418);
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v35) )
            *(_DWORD *)(v30 + 21016) = 0;
          if ( v35 == v29 )
            *(_DWORD *)(v30 + 21016) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928));
          v31 = v13[5] & 1;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v13);
          if ( v31 )
          {
            RtlUpdateNextExpirationTick(&v35);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17916) );
      v2 = v37;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
    if ( v35 )
      v2 = v35;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20392));
    v8 = *(_QWORD *)(a1 + 20480);
    v9 = RtlGetNextExpirationTimerWheelTick(v8);
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
      RtlSuspendTimerWheel(v8);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20392));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 21016) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17760));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17752));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17752)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17752));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17760));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 21016) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20656));
    v11 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20648));
    if ( !v11 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20648)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20648));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20656));
    if ( v11 && (!v2 || (int)(v11 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v11;
    }
    if ( v2 == v11 )
      *(_DWORD *)(a1 + 21016) |= 0x20000u;
  }
  return v2;
}
