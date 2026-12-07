/*
 * XREFs of HvlPhase2Initialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     EtwUnregister
 *     ExAllocatePool2
 *     ExCreateCallback
 *     ExNotifyWithProcessing
 *     ExRegisterCallback
 *     HvlpCheckTscSync
 *     HvlpDiscoverTopologyComplete
 *     HvlpEtwRegister
 *     HvlpInitializeHvCrashdumpPhase2
 *     HvlpInitializeSvmIommuSupport
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogIommuInitStatus
 *     HvlpLogProcessorStartupFailure
 *     HvlpQueryHypervisorSchedulerType
 *     HvlpWriteEventLog
 *     IoCreateNotificationEvent
 *     KeResetEvent
 *     memmove
 *     PoRegisterPowerSettingCallback
 *     RtlInitUnicodeString
 */

int __fastcall HvlPhase2Initialize(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  _QWORD *v4; // r14
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r14
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // r8
  const EVENT_DESCRIPTOR *v12; // rcx
  ULONG v13; // edx
  int result; // eax
  __int64 v15; // rcx
  unsigned __int16 *v16; // r8
  int v17; // edx
  __int64 i; // rbx
  UNICODE_STRING EventName; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  _QWORD v23[5]; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR CallbackObject; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(_QWORD **)(a1 + 240);
  *(_QWORD *)&EventName.Length = 4456514LL;
  EventName.Buffer = L"\\KernelObjects\\HvlWithdrawAllowed";
  DestinationString = 0LL;
  v5 = v4[316];
  v6 = a1;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( v5 )
  {
    v7 = v4[317];
    v8 = v4[318];
    v9 = v4[319];
    v10 = v4[320];
    HvlpEtwRegister();
    v22 = v5;
    v23[0] = v7;
    v23[1] = v8;
    v23[2] = v9;
    v23[3] = v10;
    if ( v5 == 35 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)v23;
      p_UserData = &UserData;
      v13 = 1;
      v12 = &HV_EVENTLOG_BAL_HYPERVISOR_INIT_FAILED;
    }
    else
    {
      if ( v5 != 38 )
      {
LABEL_7:
        EtwUnregister(HvlGlobalSystemEventsHandle);
        HvlGlobalSystemEventsHandle = 0LL;
        goto LABEL_8;
      }
      p_UserData = 0LL;
      v12 = (const EVENT_DESCRIPTOR *)HV_EVENTLOG_BAL_TOO_MANY_RS_MEMORY_RANGES;
      v13 = 0;
    }
    HvlpWriteEventLog(v12, v13, p_UserData);
    goto LABEL_7;
  }
LABEL_8:
  if ( !HvlHypervisorConnected )
  {
    return 0;
  }
  if ( (HvlpFlags & 2) == 0 )
  {
    goto LABEL_15;
  }
  HvlpDiscoverTopologyComplete();
  HvlpSchedulerType = HvlpQueryHypervisorSchedulerType();
  if ( HvlpSchedulerType == 4 )
  {
    HvlpRootSchedulerEnabled = 1;
  }
  if ( !HvlpRootSchedulerEnabled
    || (result = HvlpInitializeSvmIommuSupport(), a2 = 0x80000000LL, a1 = result + 0x80000000, (int)a1 < 0)
    || result == -1073741637 )
  {
LABEL_15:
    HvlpInitializeHvCrashdumpPhase2(a1, a2, a3, a4);
    if ( (HvlpRootFlags & 1) == 0 )
    {
      goto LABEL_24;
    }
    HvlpEtwRegister();
    HvlpWriteEventLog(&HV_EVENTLOG_START_SUCCEEDED, 0, 0LL);
    *(_QWORD *)&CallbackObject.Size = 4LL;
    CallbackObject.Ptr = (ULONGLONG)&HvlpSchedulerType;
    HvlpWriteEventLog(&HV_EVENTLOG_SCHEDULER_TYPE, 1u, &CallbackObject);
    HvlpCheckTscSync();
    HvlpLogIommuInitStatus();
    HvlpLogGuestStateScrubbingStatus();
    if ( (unsigned int)HvlpLogicalProcessorCount < HvlpLogicalProcessorRegionsCount )
    {
      v15 = 104LL * (unsigned int)HvlpLogicalProcessorCount;
      if ( !*((_BYTE *)HvlpLogicalProcessorRegions + v15) )
      {
        v16 = (unsigned __int16 *)((char *)HvlpLogicalProcessorRegions + v15 + 40);
        v17 = *v16;
        if ( (_WORD)v17 )
        {
          HvlpLogProcessorStartupFailure(*(_DWORD *)((char *)HvlpLogicalProcessorRegions + v15 + 8), v17, (__int64)v16);
        }
      }
    }
    if ( HvlpMinrootConfigurationError )
    {
      HvlpWriteEventLog(&HV_EVENTLOG_CORE_SCHEDULER_PROCESSOR_CONFIGURATION_WARNING, 0, 0LL);
    }
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    CallbackObject.Ptr = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ExCreateCallback((PCALLBACK_OBJECT *)&CallbackObject, &ObjectAttributes, 0, 1u);
    if ( result >= 0 )
    {
      ExRegisterCallback((PCALLBACK_OBJECT)CallbackObject.Ptr, (PCALLBACK_FUNCTION)HvlpPowerStateCallback, 0LL);
LABEL_24:
      if ( ExCbEnlightenmentState )
      {
        ExNotifyWithProcessing(ExCbEnlightenmentState, 0LL, 0LL, 0LL);
      }
      if ( (HvlpEnlightenments & 0x400) != 0 )
      {
        for ( i = 0LL; i != 6; ++i )
        {
          PoRegisterPowerSettingCallback(
            0LL,
            (&HvlpPowerSettingList)[2 * i],
            HvlpPowerPolicySettingCallback,
            (PVOID)*((int *)&(&HvlpPowerSettingList)[2 * i] + 2),
            0LL);
        }
      }
      HvlpBootPagesInfo = 0LL;
      qword_140F88030 = IoCreateNotificationEvent(&EventName, &EventHandle);
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 240) + 2552LL) )
      {
        byte_140F88028 = 1;
        qword_140F88040 = ExAllocatePool2(
                            POOL_FLAG_PAGED,
                            (unsigned int)(8 * *(_DWORD *)(*(_QWORD *)(v6 + 240) + 2552LL) + 8),
                            ' LVH');
        if ( !qword_140F88040 )
        {
          return -1073741670;
        }
        *(_DWORD *)qword_140F88040 = *(_DWORD *)(*(_QWORD *)(v6 + 240) + 2552LL);
        memmove(
          (char *)qword_140F88040 + 8,
          *(const void **)(*(_QWORD *)(v6 + 240) + 2544LL),
          8LL * *(unsigned int *)qword_140F88040);
        KeResetEvent(qword_140F88030);
      }
      return 0;
    }
  }
  return result;
}
