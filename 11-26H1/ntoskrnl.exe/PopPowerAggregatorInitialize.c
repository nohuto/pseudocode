/*
 * XREFs of PopPowerAggregatorInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeInitializeIRTimer
 *     KiInitializeTimer2
 *     memset_0
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopBSDiagSetTriageData
 *     PopPowerRequestCreateCommon
 *     PoRegisterPowerSettingCallback
 *     RtlInitUnicodeString
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAggregatorInitialize(int a1)
{
  __int64 v1; // r14
  __int64 v2; // rbx
  __int64 *v3; // rax
  int Common; // ebx
  _DWORD Source[2]; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  __int128 v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+B0h] [rbp+38h] BYREF
  int v10; // [rsp+B8h] [rbp+40h] BYREF
  int Buffer; // [rsp+C0h] [rbp+48h] BYREF
  PVOID P; // [rsp+C8h] [rbp+50h] BYREF

  v10 = 0;
  P = 0LL;
  if ( !a1 )
  {
    qword_140F0E968 = 0LL;
    PopPowerAggregatorLock = 0LL;
    PopPowerAggregatorUmpoInitialized = 0;
    memset_0(PopPowerAggregatorContext, 0, 0x15F8uLL);
    DWORD2(xmmword_140F0E990) = 1;
    qword_140F0FF60 = (__int64)PopPowerAggregatorWorker;
    LODWORD(qword_140F0E9B8) = 0;
    stru_140F0E9E0.WorkerRoutine = (void (__fastcall *)(void *))PopPowerAggregatorSessionSwitchWorker;
    qword_140F0FF68 = 0LL;
    qword_140F0FF50 = 0LL;
    stru_140F0E9E0.Parameter = 0LL;
    stru_140F0E9E0.List.Flink = 0LL;
    word_140F0EA02 = 0;
    KiInitializeTimer2((unsigned __int64)&unk_140F0EA00, (__int64)PopPowerAggregatorSessionSwitchTimerCallback, 0LL, 8);
    word_140F0EA88 = 0;
    qword_140F0EA98 = (__int64)&qword_140F0EA90;
    qword_140F0EA90 = (__int64)&qword_140F0EA90;
    v1 = 0LL;
    byte_140F0EA8A = 6;
    dword_140F0EA8C = 0;
    v9 = 131080;
    do
    {
      v2 = 25 * v1;
      KeInitializeIRTimer(
        (unsigned __int64)&PopPowerAggregatorContext[25 * v1 + 43],
        (__int64)PopPowerAggregatorDozeTimerCallback,
        v1,
        (unsigned __int16 *)&v9,
        2);
      PopPowerAggregatorContext[v2 + 42] = v1;
      PopPowerAggregatorContext[v2 + 41] = (__int64)PopPowerAggregatorDozeTimerWorker;
      ++v1;
      PopPowerAggregatorContext[v2 + 39] = 0LL;
      v3 = &PopPowerAggregatorContext[v2 + 62];
      LOWORD(PopPowerAggregatorContext[v2 + 61]) = 0;
      BYTE2(PopPowerAggregatorContext[v2 + 61]) = 6;
      HIDWORD(PopPowerAggregatorContext[v2 + 61]) = 1;
      PopPowerAggregatorContext[v2 + 63] = (__int64)v3;
      PopPowerAggregatorContext[v2 + 62] = (__int64)v3;
    }
    while ( v1 != 2 );
    return 0;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 3 )
    {
      Buffer = 1;
      ZwUpdateWnfStateData(&WNF_PO_BLUETOOTH_STANDBY_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
      v10 = 1;
      ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &v10, 4u, 0LL, 0LL, 0, 0);
      PopBSDiagSetTriageData(1, (__int64)PopPowerAggregatorContext, 5624);
    }
    return 0;
  }
  Source[1] = 1;
  Source[0] = 0;
  DestinationString = 0LL;
  v8 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Sleep Idle State Disabled");
  Common = PoCaptureReasonContext(Source, 0, 0LL, 1, 0LL, (__int64 *)&P);
  if ( Common >= 0 )
  {
    Common = PopPowerRequestCreateCommon(P, 1, &PopPowerAggregatorIdleDisabledPowerRequest);
    if ( Common >= 0 )
    {
      Common = PoRegisterPowerSettingCallback(
                 0LL,
                 &GUID_LIDCLOSE_ACTION,
                 PopPowerAggregatorPowerSettingCallback,
                 0LL,
                 0LL);
      if ( Common >= 0 )
      {
        return 0;
      }
    }
    else
    {
      PoDestroyReasonContext(P);
    }
  }
  return (unsigned int)Common;
}
