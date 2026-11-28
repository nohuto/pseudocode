/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x14001E810
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x14011C1AC (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x140196BD8 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x140196D00 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(KSPIN_LOCK a1, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  KSPIN_LOCK *v4; // rbp
  KSPIN_LOCK *v5; // rdi
  int v6; // esi
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v8; // rbp
  KSPIN_LOCK *v9; // r14
  int v10; // eax
  __int64 v11; // rax
  char v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = 0;
  v3 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 22624), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 22616);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22616));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 22608)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v5 = 0LL;
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 22608), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22608));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 32);
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 24), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v8 = v5;
        v9 = v5;
        ++v6;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        KeAcquireSpinLockAtDpcLevel(v9);
        v10 = *((_DWORD *)v9 + 16);
        if ( (v10 & 5) == 0 )
        {
          v3 = v9[7];
          *((_DWORD *)v9 + 16) = v10 | 1;
          *((_DWORD *)v9 + 90) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v9, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 22628), 1u);
          }
          else
          {
            *((_DWORD *)v9 + 16) |= 6u;
            IppRemovePhysicalInterfaceRequest(v9);
            IppDereferencePhysicalInterfaceRequest(v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 22608), v8 + 4, &v12);
        KeReleaseSpinLockFromDpcLevel(v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22600));
        v11 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22608));
        if ( v11 )
        {
          v5 = (KSPIN_LOCK *)(v11 - 32);
          _InterlockedAdd((volatile signed __int32 *)(v11 - 24), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22616));
        IppDereferencePhysicalInterfaceRequest(v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 22628), 0, 0) )
        IppPhysicalInterfaceNotificationTimeoutRoutine((PKSPIN_LOCK)(v3 + 22600), (PRKEVENT)(v3 + 22640), v3 + 22628);
      if ( v6 )
      {
        *(_DWORD *)(v3 + 22900) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
