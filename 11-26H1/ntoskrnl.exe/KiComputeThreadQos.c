/*
 * XREFs of KiComputeThreadQos
 * Callers:
 *     KeSetThreadPpmPolicy
 *     KeUpdateThreadTag
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiUpdateProcessThreadQos
 *     KiUpdateRunTime
 * Callees:
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     KiWobQosResponseRequired
 */

__int64 __fastcall KiComputeThreadQos(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // r9d
  unsigned int v6; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v9; // edx

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
  {
    return *(unsigned __int8 *)(a1 + 516);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 1616);
    if ( v4 )
    {
      if ( !KiWobQosResponseRequired(
              *(unsigned __int8 *)(v4 + 516),
              *(unsigned __int8 *)(a1 + 516),
              a3,
              *(unsigned __int8 *)(v4 + 516)) )
      {
        return v9;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 124) == 1 )
      {
        return 3;
      }
      if ( *(_BYTE *)(a1 + 124) == 2 )
      {
        return 4;
      }
      else
      {
        v5 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(a1 + 958)];
        if ( v5 == 7 )
        {
          v6 = *(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL);
          if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
            && !KiVariableQuantumEnabled
            && (v6 & 0x780) != 0x400 )
          {
            return 0;
          }
          IsEnabledDeviceUsageNoInline = Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline();
          if ( (v6 & 0x780) != 0x400
            && (!IsEnabledDeviceUsageNoInline || (v6 & 0x780) != 0x480)
            && (KiDynamicHeteroCpuPolicyMask & 1) != 0
            && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL) & 0x2000) != 0 )
          {
            return 0;
          }
          v5 = KiProcessPolicyToQosMappingTable[(v6 >> 7) & 0xF];
          if ( v5 == 7 )
          {
            if ( *(char *)(a1 + 195) >= 15
              || (KiDynamicHeteroCpuPolicyMask & 2) != 0
              && (*(char *)(a1 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority
               || !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
               && (*(_DWORD *)(a1 + 116) & 0x400) != 0
               && *(char *)(a1 + 195) >= 8) )
            {
              return 0;
            }
            return 6;
          }
        }
      }
    }
  }
  return v5;
}
