/*
 * XREFs of PoCaptureReasonContext
 * Callers:
 *     NtInitiatePowerAction
 *     NtSetSystemPowerState
 *     NtSetThreadExecutionState
 *     NtSetTimer
 *     NtSetTimerEx
 *     PoCreatePowerLimitRequest
 *     PoCreatePowerRequest
 *     PoCreateThermalRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PoRegisterSystemState
 *     PoSetPowerLimitValue
 * Callees:
 *     ExFreePoolWithTag
 *     PoGetRequester
 *     PopCaptureReasonContext
 *     ProbeForRead
 *     RtlCopyFromUser
 */

__int64 __fastcall PoCaptureReasonContext(_OWORD *Source, char a2, void *a3, char a4, bool *a5, __int64 *a6)
{
  _OWORD *v8; // rdi
  __int64 result; // rax
  NTSTATUS Requester; // edi
  _OWORD Destination[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]

  v8 = Source;
  memset(Destination, 0, sizeof(Destination));
  v12 = 0LL;
  *a6 = 0LL;
  if ( Source && a2 )
  {
    if ( !a4 )
    {
      ProbeForRead(Source, 0x28uLL, 4u);
      RtlCopyFromUser(Destination, v8, 0x28uLL);
      v8 = Destination;
    }
    result = PopCaptureReasonContext((__int64)v8, a2, a5, a6);
  }
  else
  {
    result = PopCaptureReasonContext((__int64)Source, a2, a5, a6);
  }
  if ( (int)result >= 0 )
  {
    Requester = PoGetRequester(a2, a3, *a6);
    if ( Requester < 0 )
    {
      if ( *a6 )
      {
        ExFreePoolWithTag((PVOID)*a6, 'xCRP');
        *a6 = 0LL;
      }
    }
    return (unsigned int)Requester;
  }
  return result;
}
