/*
 * XREFs of PopDiagInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwRegister
 *     EtwSetInformation
 *     KiQueryUnbiasedInterruptTime
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopDiagSleepStudyInitialize
 *     PopDiagTraceThermalZoneEnumeration
 *     PopReleaseRwLock
 *     PopTransitionTelemetryOsState
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PopDiagInitialize()
{
  PVOID *i; // rbx
  __int64 v1; // rcx
  int v3; // [rsp+30h] [rbp-59h] BYREF
  int v4; // [rsp+34h] [rbp-55h] BYREF
  int v5; // [rsp+38h] [rbp-51h] BYREF
  __int64 v6; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+50h] [rbp-39h] BYREF
  int *v8; // [rsp+70h] [rbp-19h]
  __int64 v9; // [rsp+78h] [rbp-11h]
  int *v10; // [rsp+80h] [rbp-9h]
  __int64 v11; // [rsp+88h] [rbp-1h]
  int *v12; // [rsp+90h] [rbp+7h]
  __int64 v13; // [rsp+98h] [rbp+Fh]
  __int64 *v14; // [rsp+A0h] [rbp+17h]
  __int64 v15; // [rsp+A8h] [rbp+1Fh]

  if ( EtwRegister(&POP_ETW_PROVIDER, (PETWENABLECALLBACK)PopDiagTraceControlCallback, &PopDiagHandle, &PopDiagHandle) >= 0 )
  {
    PopDiagHandleRegistered = 1;
    EtwSetInformation(
      PopDiagHandle,
      EventProviderSetTraits,
      `EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      0x16u);
  }
  PopDiagDeviceRundownWorkItem.Parameter = 0LL;
  PopDiagDeviceRundownWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDiagDeviceRundownWorker;
  PopDiagDeviceRundownWorkItem.List.Flink = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (__int64)&dword_140E075F8,
    (__int64)PopDiagTraceControlCallback,
    (__int64)&dword_140E075F8);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E075C0, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07550, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07588, 0LL, 0LL);
  if ( EtwRegister(&POP_TRIGGER_ETW_PROVIDER, 0LL, 0LL, &PopTriggerDiagHandle) >= 0 )
  {
    PopTriggerDiagHandleRegistered = 1;
  }
  if ( PopTriggerDiagHandleRegistered )
  {
    PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
    for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 54));
      if ( (*((_BYTE *)i + 65) & 0x12) == 2 )
      {
        PopDiagTraceThermalZoneEnumeration((__int64)i);
      }
      PopReleaseRwLock((signed __int64 *)i + 54);
    }
    PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
  }
  PopDiagSleepStudyInitialize();
  if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E082A8, 0LL, 0LL) >= 0 )
  {
    PotsPowerTransitionsHandleRegistered = 1;
  }
  qword_140F10A28 = 0LL;
  PopTelemetryOsState = 0LL;
  LOBYTE(v1) = 1;
  qword_140F10A38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_140F10A40 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  qword_140F10A48 = KiQueryUnbiasedInterruptTime(v1);
  byte_140F10A6C = 1;
  PopTransitionTelemetryOsState(1, 1);
  PdcTaskClientRegister(68LL, (__int64)&PopSleepStudyTaskClientActivator);
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v3 = 0;
    v8 = &v3;
    v9 = 4LL;
    v10 = &v4;
    v4 = 0;
    v12 = &v5;
    v11 = 4LL;
    v14 = &v6;
    v5 = 0;
    v13 = 4LL;
    v6 = 0x1000000LL;
    v15 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_14004DE75, 0LL, 0LL, 6u, &v7);
  }
  return 0LL;
}
