/*
 * XREFs of IppEchoRequestSetTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppNotificationTimeoutRoutine
 *     IppNotifyEchoRequestChange
 *     IppRemoveEchoRequest
 *     McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // rbp
  void *v5; // r14
  int v6; // edi
  __int64 NextExpiredTimerWheelEntry; // rax
  void *v8; // r15
  void *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  char v15; // [rsp+C0h] [rbp+8h] BYREF

  v15 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20072), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20064);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20064));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20056)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v5 = 0LL;
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 20056), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (void *)(NextExpiredTimerWheelEntry - 32);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      for ( ; v5; ++v6 )
      {
        v8 = v5;
        v9 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        if ( (*((_DWORD *)v9 + 17) & 5) == 0 )
        {
          MmUnlockPages(*((PMDL *)v9 + 9));
          IoFreeMdl(*((PMDL *)v9 + 9));
          *((_DWORD *)v9 + 17) |= 1u;
          *((_DWORD *)v9 + 30) = 258;
          *((_QWORD *)v9 + 9) = 0LL;
          if ( (unk_140236823 & 0x10) != 0 )
          {
            v14 = 1;
            if ( *(_WORD *)(a1 + 28) != 2 )
            {
              v14 = 58;
            }
            McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(v11, v10, v12, v14);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange((__int64)v8) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 20080), 1u);
          }
          else
          {
            *((_DWORD *)v9 + 17) |= 6u;
            IppRemoveEchoRequest((__int64)v8);
            IppDereferenceEchoRequest(v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 20056), (__int64)v8 + 32, (__int64)&v15);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20048));
        v13 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20056));
        if ( v13 )
        {
          v5 = (void *)(v13 - 32);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 - 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest(v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20080), 0, 0) )
      {
        IppNotificationTimeoutRoutine(
          (PKSPIN_LOCK)(a1 + 20048),
          a1 + 19936,
          a1 + 20080,
          *(_BYTE *)(a1 + 20084),
          (PRKEVENT)(a1 + 20088),
          (volatile signed __int32 *)(a1 + 20080));
      }
      if ( v6 )
      {
        *(_DWORD *)(a1 + 22896) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
