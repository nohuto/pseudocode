/*
 * XREFs of NtQuerySystemInformation
 * Callers:
 *     AlpcpInitSystem
 *     DifNtQuerySystemInformationWrapper
 *     HalpTimerConfigureQpcBypass
 * Callees:
 *     ExpQuerySystemInformation
 *     KeQueryPrimaryGroupThread
 */

NTSTATUS NtQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  ULONG v4; // r11d
  SYSTEM_INFORMATION_CLASS v6; // r10d
  __int32 v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  bool v10; // zf
  __int16 *v11; // rdx
  unsigned int v12; // r8d
  __int32 v14; // ecx
  __int32 v15; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  __int32 v20; // ecx
  SIZE_T Length; // [rsp+28h] [rbp-20h]
  __int16 PrimaryGroupThread; // [rsp+50h] [rbp+8h] BYREF

  v4 = SystemInformationLength;
  PrimaryGroupThread = 0;
  v6 = SystemInformationClass;
  if ( SystemInformationClass > SystemProcessorPerformanceInformationEx )
  {
    if ( SystemInformationClass <= SystemOriginalImageFeatureInformation )
    {
      if ( SystemInformationClass == SystemOriginalImageFeatureInformation )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v17 = SystemInformationClass - 180;
      if ( !v17 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v18 = v17 - 30;
      if ( !v18 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v20 = v19 - 11;
      if ( !v20 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v10 = v20 == 9;
    }
    else
    {
      v7 = SystemInformationClass - 239;
      if ( !v7 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v9 = v8 - 9;
      if ( !v9 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v10 = v9 == 5;
    }
    goto LABEL_16;
  }
  if ( SystemInformationClass == SystemProcessorPerformanceInformationEx )
  {
    goto LABEL_19;
  }
  if ( SystemInformationClass <= SystemProcessorIdleCycleTimeInformation )
  {
    if ( SystemInformationClass != SystemProcessorIdleCycleTimeInformation
      && SystemInformationClass != SystemInterruptInformation
      && SystemInformationClass != SystemProcessorPerformanceInformation
      && SystemInformationClass != SystemProcessorIdleInformation
      && SystemInformationClass != SystemProcessorPowerInformation )
    {
      if ( SystemInformationClass != SystemLogicalProcessorInformation )
      {
        goto LABEL_17;
      }
LABEL_20:
      v11 = &PrimaryGroupThread;
      v12 = 2;
      goto LABEL_18;
    }
LABEL_19:
    PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
    goto LABEL_20;
  }
  v14 = SystemInformationClass - 100;
  if ( !v14 )
  {
    goto LABEL_19;
  }
  v15 = v14 - 7;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( !v16 )
    {
      goto LABEL_19;
    }
    v10 = v16 == 13;
LABEL_16:
    if ( !v10 )
    {
LABEL_17:
      v11 = 0LL;
      v12 = 0;
LABEL_18:
      LODWORD(Length) = v4;
      return ExpQuerySystemInformation(v6, v11, v12, 0, (unsigned int *)SystemInformation, Length, ReturnLength);
    }
  }
  return STATUS_INVALID_INFO_CLASS;
}
