/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x1C0057B44
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 * Callees:
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0086214 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C016E7E0 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C016E900 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  int v8; // r9d
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20664), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20656);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20656));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 20648)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 20648), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20648));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v9 = v5;
        v5 = 0LL;
        ++v6;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20640));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v10 = *(_DWORD *)(v9 + 64);
        if ( (v10 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v9 + 56);
          *(_DWORD *)(v9 + 64) = v10 | 1;
          *(_DWORD *)(v9 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v9, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 20668), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
              ExFreePoolWithTag((PVOID)v9, 0x676E7049u);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20656));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 20648), v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20640));
        v11 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20648));
        if ( v11 )
        {
          v5 = v11 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v11 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20656));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
          ExFreePoolWithTag((PVOID)v9, 0x676E7049u);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20668), 0, 0) )
      {
        LOBYTE(v8) = *(_BYTE *)(v3 + 20672);
        IppPhysicalInterfaceNotificationTimeoutRoutine(
          v3 + 20640,
          v3 + 20528,
          v3 + 20668,
          v8,
          (PRKEVENT)(v3 + 20680),
          v3 + 20668);
      }
      if ( v6 )
      {
        *(_DWORD *)(v3 + 20940) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
