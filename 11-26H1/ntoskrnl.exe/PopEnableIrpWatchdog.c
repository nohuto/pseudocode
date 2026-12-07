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

void __fastcall PopEnableIrpWatchdog(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // si
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // r9

  v1 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 288));
  if ( !*(_DWORD *)(v1 + 296) )
  {
    v4 = *(_QWORD *)(v1 + 24);
    v5 = v4 ? *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL) : 0LL;
    if ( *(_DWORD *)(v1 + 188) != 1
      || !v5
      || (_m_prefetchw((const void *)(v5 + 296)),
          (_InterlockedOr((volatile signed __int32 *)(v5 + 296), 0) & 0x8000) == 0) )
    {
      v6 = PopComputeWatchdogTimeout(v1, v5, v3, 0LL);
      if ( v6 )
      {
        *(_BYTE *)(v1 + 121) = 1;
        *(_BYTE *)(v1 + 120) = 19;
        *(_WORD *)(v1 + 122) = v7;
        *(_QWORD *)(v1 + 144) = &PopIrpWatchdog;
        *(_QWORD *)(v1 + 152) = v1;
        *(_QWORD *)(v1 + 176) = v7;
        *(_QWORD *)(v1 + 136) = v7;
        *(_DWORD *)(v1 + 56) = v7;
        *(_BYTE *)(v1 + 56) = 8;
        *(_DWORD *)(v1 + 60) = v7;
        *(_QWORD *)(v1 + 72) = v1 + 64;
        *(_QWORD *)(v1 + 64) = v1 + 64;
        *(_QWORD *)(v1 + 80) = v7;
        *(_DWORD *)(v1 + 116) = v7;
        *(_WORD *)(v1 + 112) = v7;
        *(_BYTE *)(v1 + 115) = v7;
        KiSetTimerEx(v1 + 56, -10000000LL * v6, 0, v7, v1 + 120);
        *(_DWORD *)(v1 + 296) = 1;
        *(_QWORD *)(v1 + 48) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 288), v2);
}
