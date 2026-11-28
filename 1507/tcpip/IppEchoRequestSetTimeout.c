/*
 * XREFs of IppEchoRequestSetTimeout @ 0x1C0057C14
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00A59BC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 *     IppNotificationTimeoutRoutine @ 0x1C016EE0C (IppNotificationTimeoutRoutine.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  int v8; // r9d
  __int64 v9; // rdi
  __int64 v10; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17768), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 17760);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17760));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 17752)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 17752), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 17752));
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
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        if ( (*(_DWORD *)(v9 + 68) & 5) == 0 )
        {
          v3 = *(_QWORD *)(v9 + 56);
          MmUnlockPages(*(PMDL *)(v9 + 72));
          IoFreeMdl(*(PMDL *)(v9 + 72));
          *(_DWORD *)(v9 + 68) |= 1u;
          *(_QWORD *)(v9 + 72) = 0LL;
          *(_DWORD *)(v9 + 120) = 258;
          if ( (unsigned int)IppNotifyEchoRequestChange(v9, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 17776), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 68) |= 6u;
            IppRemoveEchoRequest(v9);
            IppDereferenceEchoRequest(v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17760));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 17752), v9 + 32, &v11);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 17744));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 17752));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 17760));
        IppDereferenceEchoRequest(v9);
        ++v6;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 17776), 0, 0) )
      {
        LOBYTE(v8) = *(_BYTE *)(v3 + 17780);
        IppNotificationTimeoutRoutine(v3 + 17744, v3 + 17632, v3 + 17776, v8, (PRKEVENT)(v3 + 17784), v3 + 17776);
      }
      if ( v6 )
      {
        *(_DWORD *)(v3 + 20936) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
