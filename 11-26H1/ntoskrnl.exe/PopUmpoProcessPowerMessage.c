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

__int64 __fastcall PopUmpoProcessPowerMessage(_PORT_MESSAGE *a1, __int64 a2)
{
  int DoNotUseThisField_low; // r11d
  char v3; // al
  __int64 v4; // r8
  unsigned __int64 ClientViewSize; // r9
  int v6; // r10d
  __int64 v7; // rcx
  __int64 result; // rax

  switch ( a1->u1.Length )
  {
    case 4u:
      result = PopSetNewPolicyValue((__int64)&a1->8);
      if ( (int)result < 0 )
      {
        return result;
      }
      break;
    case 7u:
      if ( *((_BYTE *)&a1->DoNotUseThisField + 12) )
      {
        PfIoPowerEventNotify(HIDWORD(a1->DoNotUseThisField), a2, 1);
      }
      break;
    case 8u:
      PopPowerRequestHandleRequestOverrideQueryResponse((int *)&a1->8);
      break;
    case 0xAu:
      if ( LOBYTE(a1->DoNotUseThisField) )
      {
        PopPowerRequestNotificationsBegin();
      }
      PopPowerRequestOverrideInitialize();
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
      PopPowerAggregatorUmpoInitialized = 1;
      PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
      PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
      if ( (_QWORD)xmmword_140E67C10 )
      {
        guard_dispatch_icall_no_overrides(v7);
      }
      break;
    case 0x12u:
      DoNotUseThisField_low = LODWORD(a1->DoNotUseThisField);
      v3 = BYTE4(a1->DoNotUseThisField);
      v4 = *(_QWORD *)&a1->MessageId;
      ClientViewSize = a1->ClientViewSize;
      v6 = *((_DWORD *)&a1->DoNotUseThisField + 2);
      if ( DoNotUseThisField_low )
      {
        if ( DoNotUseThisField_low == 1 )
        {
          *(_BYTE *)(a2 + 2) = v3;
          *(_QWORD *)(a2 + 48) = v4;
          *(_QWORD *)(a2 + 56) = ClientViewSize;
          *(_DWORD *)(a2 + 12) = v6;
        }
      }
      else
      {
        *(_BYTE *)a2 = v3;
        *(_QWORD *)(a2 + 32) = v4;
        *(_QWORD *)(a2 + 40) = ClientViewSize;
        *(_DWORD *)(a2 + 8) = v6;
      }
      break;
    default:
      if ( a1->u1.Length - 19 <= 1 )
      {
        PopAdaptiveStandbyHandlePowerMessage((__int64)a1);
      }
      break;
  }
  return 0LL;
}
