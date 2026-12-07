/*
 * XREFs of PopUmpoProcessPowerMessage
 * Callers:
 *     PopUmpoProcessMessage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PfIoPowerEventNotify
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestOverrideInitialize
 *     PopReleaseRwLock
 *     PopSetNewPolicyValue
 */

__int64 __fastcall PopUmpoProcessPowerMessage(__int64 a1, __int64 a2)
{
  int v2; // r11d
  char v3; // al
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rcx
  __int64 result; // rax

  switch ( *(_DWORD *)a1 )
  {
    case 4:
      result = PopSetNewPolicyValue(a1 + 8);
      if ( (int)result < 0 )
      {
        return result;
      }
      break;
    case 7:
      if ( *(_BYTE *)(a1 + 20) )
      {
        PfIoPowerEventNotify(*(_DWORD *)(a1 + 12), a2, 1);
      }
      break;
    case 8:
      PopPowerRequestHandleRequestOverrideQueryResponse((int *)(a1 + 8));
      break;
    case 0xA:
      if ( *(_BYTE *)(a1 + 8) )
      {
        PopPowerRequestNotificationsBegin();
      }
      PopPowerRequestOverrideInitialize();
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
      PopPowerAggregatorUmpoInitialized = 1;
      PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
      PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
      if ( (_QWORD)xmmword_140E67C10 )
      {
        guard_dispatch_icall_no_overrides(v7);
      }
      break;
    case 0x12:
      v2 = *(_DWORD *)(a1 + 8);
      v3 = *(_BYTE *)(a1 + 12);
      v4 = *(_QWORD *)(a1 + 24);
      v5 = *(_QWORD *)(a1 + 32);
      v6 = *(_DWORD *)(a1 + 16);
      if ( v2 )
      {
        if ( v2 == 1 )
        {
          *(_BYTE *)(a2 + 2) = v3;
          *(_QWORD *)(a2 + 48) = v4;
          *(_QWORD *)(a2 + 56) = v5;
          *(_DWORD *)(a2 + 12) = v6;
        }
      }
      else
      {
        *(_BYTE *)a2 = v3;
        *(_QWORD *)(a2 + 32) = v4;
        *(_QWORD *)(a2 + 40) = v5;
        *(_DWORD *)(a2 + 8) = v6;
      }
      break;
    default:
      if ( (unsigned int)(*(_DWORD *)a1 - 19) <= 1 )
      {
        PopAdaptiveStandbyHandlePowerMessage(a1);
      }
      break;
  }
  return 0LL;
}
