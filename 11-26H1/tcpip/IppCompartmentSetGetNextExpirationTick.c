/*
 * XREFs of IppCompartmentSetGetNextExpirationTick @ 0x14009BC20
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1400213C4 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppRouteSetGetNextExpirationTick @ 0x14009C55C (IppRouteSetGetNextExpirationTick.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCompartmentSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r12d
  unsigned int v5; // ebx
  __int64 **v6; // rsi
  __int64 *i; // r14
  unsigned int LockArray_high; // edi
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int NextExpirationTick; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // edi
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  char v22; // di
  int v23; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  int v26; // [rsp+90h] [rbp+18h]

  v4 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
  if ( *(_DWORD *)(a1 + 19868) )
  {
    v5 = 0;
    v26 = a2 + 1;
    do
    {
      v6 = (__int64 **)(*(_QWORD *)(a1 + 19872) + 16LL * v5);
      for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
      {
        if ( _InterlockedIncrement64(i - 2) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 98);
        v10 = *((_DWORD *)i + 276);
        _InterlockedDecrement((volatile signed __int32 *)&i[8 * (unsigned __int64)(LockArray_high & (_DWORD)i[99]) + 106]);
        v11 = *(i - 1);
        if ( v10 && (!v4 || (int)(v10 - v4) < 0) )
        {
          v4 = v10;
          *(_DWORD *)(v11 + 23000) = 0;
        }
        if ( v4 == v10 )
          *(_DWORD *)(v11 + 23000) |= 1u;
        v12 = *((_DWORD *)i + 22);
        v13 = *(i - 1);
        if ( v12 && (!v4 || (int)(v12 - v4) < 0) )
        {
          v4 = *((_DWORD *)i + 22);
          *(_DWORD *)(v13 + 23000) = 0;
        }
        if ( v4 == v12 )
          *(_DWORD *)(v13 + 23000) |= 2u;
        v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 344))(i + 13, a2);
        if ( v14 && (!v4 || (int)(v14 - v4) < 0) )
          v4 = v14;
        NextExpirationTick = IppRouteSetGetNextExpirationTick(i - 6);
        v16 = *(i - 1);
        if ( NextExpirationTick && (!v4 || (int)(NextExpirationTick - v4) < 0) )
        {
          v4 = NextExpirationTick;
          *(_DWORD *)(v16 + 23000) = 0;
        }
        if ( v4 == NextExpirationTick )
          *(_DWORD *)(v16 + 23000) |= 0x1000u;
        v17 = i[95];
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 16), &LockHandle);
        while ( *(_DWORD *)(v17 + 24) )
          ;
        NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(i[95] + 32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v19 = *(i - 1);
        if ( NextExpirationTickAndTryToSuspendTimerWheel
          && (!v4 || (int)(NextExpirationTickAndTryToSuspendTimerWheel - v4) < 0) )
        {
          v4 = NextExpirationTickAndTryToSuspendTimerWheel;
          *(_DWORD *)(v19 + 23000) = 0;
        }
        if ( v4 == NextExpirationTickAndTryToSuspendTimerWheel )
          *(_DWORD *)(v19 + 23000) |= 0x2000u;
        if ( (int *)*(i - 1) == &Ipv4Global )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)i + 420);
          v21 = *((_DWORD *)i + 430);
          _InterlockedDecrement((volatile signed __int32 *)i + 422);
          v20 = *(i - 1);
          if ( v21 && (!v4 || (int)(v21 - v4) < 0) )
          {
            v4 = v21;
            *(_DWORD *)(v20 + 23000) = 0;
          }
        }
        else
        {
          v20 = *(i - 1);
          v21 = 0;
        }
        if ( v4 == v21 )
          *(_DWORD *)(v20 + 23000) |= 0x4000u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
        v22 = *((_BYTE *)i + 16);
        IppDereferenceCompartment(i - 6);
        if ( (v22 & 1) != 0 )
        {
          v23 = v26;
          if ( !v26 )
            v23 = 1;
          if ( !v4 || (int)(v23 - v4) < 0 )
            v4 = v23;
          break;
        }
      }
      ++v5;
    }
    while ( v5 < *(_DWORD *)(a1 + 19868) );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  return v4;
}
