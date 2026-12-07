/*
 * XREFs of PspEnumJobsAndProcessesInJobHierarchy
 * Callers:
 *     NtSetInformationJobObject
 *     PspAddSchedulingGroupToJobChain
 *     PspCheckEnableNotificationChannel
 *     PspDoesJobHierarchyPermitUILimits
 *     PspEnforceLimits
 *     PspEstablishJobHierarchy
 *     PspFreezeJobTree
 *     PspIsSetJobIoAttribution
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspRemoveIoAttribution
 *     PspRemoveRateControl
 *     PspSendNoWakeChargeLimitNotification
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobIoAttribution
 *     PspSetJobRateControl
 *     PspSetPagePriorityLimitJobTree
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspTerminateSiloSubsystemProcesses
 * Callees:
 *     Feature_487740731__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PspCallJobHierarchyCallbacks
 *     PspGetNextChildJob
 */

__int64 __fastcall PspEnumJobsAndProcessesInJobHierarchy(
        _QWORD *Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  char v6; // bl
  char v8; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  _QWORD *v12; // rdi
  int v13; // esi
  _QWORD *NextChildJob; // rax
  __int64 v15; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v17; // rbx

  v6 = a6;
  v8 = a6 & 0xFE;
  v9 = a3;
  v10 = a2;
  if ( (a6 & 8) != 0 )
  {
    v8 = a6 | 1;
  }
  v12 = Object;
  v13 = 0;
  if ( (a6 & 8) != 0 )
  {
    v6 = a6 | 1;
  }
  while ( 1 )
  {
    if ( (v6 & 2) == 0 )
    {
      v13 = PspCallJobHierarchyCallbacks((__int64)v12, v10, v9, a4, a5, v6);
      if ( v13 < 0 )
      {
        goto LABEL_17;
      }
      v6 = v8;
    }
    NextChildJob = PspGetNextChildJob((__int64)v12, 0LL);
    if ( !NextChildJob )
    {
      break;
    }
LABEL_16:
    v12 = NextChildJob;
  }
  v15 = v12[163];
  if ( v12 == Object )
  {
LABEL_15:
    v9 = a3;
    if ( !NextChildJob )
    {
      if ( (v6 & 2) != 0 )
      {
        return (unsigned int)PspCallJobHierarchyCallbacks((__int64)Object, v10, a3, a4, a5, v6);
      }
      return (unsigned int)v13;
    }
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( (v6 & 2) != 0 )
    {
      v13 = PspCallJobHierarchyCallbacks((__int64)v12, a2, a3, a4, a5, v8);
      if ( v13 < 0 )
      {
        break;
      }
    }
    NextChildJob = PspGetNextChildJob(v15, v12);
    if ( !NextChildJob )
    {
      v12 = (_QWORD *)v15;
      v15 = *(_QWORD *)(v15 + 1304);
      if ( v12 != Object )
      {
        continue;
      }
    }
    v10 = a2;
    goto LABEL_15;
  }
LABEL_17:
  if ( v12 )
  {
    IsEnabledDeviceUsageNoInline = Feature_487740731__private_IsEnabledDeviceUsageNoInline();
    if ( v12 != Object )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        do
        {
          v17 = (_QWORD *)v12[163];
          ObfDereferenceObjectWithTag(v12, 'nEsP');
          v12 = v17;
        }
        while ( v17 != Object );
      }
      else
      {
        do
        {
          ObfDereferenceObjectWithTag(v12, 'nEsP');
          v12 = (_QWORD *)v12[163];
        }
        while ( v12 != Object );
      }
    }
  }
  return (unsigned int)v13;
}
