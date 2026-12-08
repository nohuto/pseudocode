/*
 * XREFs of PopEnableIrpWatchdog
 * Callers:
 *     PoHandleIrp
 *     PopDequeueQuerySetIrp
 *     PopQueueQuerySetIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 *     PopComputeWatchdogTimeout
 */

void __fastcall PopEnableIrpWatchdog(IRP *a1)
{
  __int64 v1; // rbx
  KIRQL v2; // si
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // eax
  __int64 v6; // r9

  v1 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 288));
  if ( !*(_DWORD *)(v1 + 296) )
  {
    v3 = *(_QWORD *)(v1 + 24);
    v4 = v3 ? *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) : 0LL;
    if ( *(_DWORD *)(v1 + 188) != 1
      || !v4
      || (_m_prefetchw((const void *)(v4 + 296)),
          (_InterlockedOr((volatile signed __int32 *)(v4 + 296), 0) & 0x8000) == 0) )
    {
      v5 = PopComputeWatchdogTimeout(v1);
      if ( v5 )
      {
        *(_BYTE *)(v1 + 121) = 1;
        *(_BYTE *)(v1 + 120) = 19;
        *(_WORD *)(v1 + 122) = v6;
        *(_QWORD *)(v1 + 144) = PopIrpWatchdog;
        *(_QWORD *)(v1 + 152) = v1;
        *(_QWORD *)(v1 + 176) = v6;
        *(_QWORD *)(v1 + 136) = v6;
        *(_DWORD *)(v1 + 56) = v6;
        *(_BYTE *)(v1 + 56) = 8;
        *(_DWORD *)(v1 + 60) = v6;
        *(_QWORD *)(v1 + 72) = v1 + 64;
        *(_QWORD *)(v1 + 64) = v1 + 64;
        *(_QWORD *)(v1 + 80) = v6;
        *(_DWORD *)(v1 + 116) = v6;
        *(_WORD *)(v1 + 112) = v6;
        *(_BYTE *)(v1 + 115) = v6;
        KiSetTimerEx(v1 + 56, -10000000LL * v5, 0, v6, v1 + 120);
        *(_DWORD *)(v1 + 296) = 1;
        *(_QWORD *)(v1 + 48) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 288), v2);
}
