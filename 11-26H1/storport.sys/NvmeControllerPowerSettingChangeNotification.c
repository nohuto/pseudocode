/*
 * XREFs of NvmeControllerPowerSettingChangeNotification
 * Callers:
 *     NvmePowerSettingCallback
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 *     NvmeControllerUpdateResumeLatencyTolerance
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 */

__int64 __fastcall NvmeControllerPowerSettingChangeNotification(_SLIST_HEADER *a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v3 = 0;
  v5 = *(_QWORD *)(a1[8].Alignment + 160);
  if ( *(_BYTE *)v5 == 1 )
  {
    if ( a2 && *(_DWORD *)(a2 + 24) == 4 )
    {
      v6 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE1.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE1.Data1 )
      {
        v6 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE1.Data4;
      }
      if ( v6 )
      {
        v7 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NVME_POWER_IDLE_TIMEOUT1.Data1;
        if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NVME_POWER_IDLE_TIMEOUT1.Data1 )
        {
          v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NVME_POWER_IDLE_TIMEOUT1.Data4;
        }
        if ( v7 )
        {
          v8 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE2.Data1;
          if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE2.Data1 )
          {
            v8 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NVME_POWER_STATE_TRANSITION_LATENCY_TOLERANCE2.Data4;
          }
          if ( v8 )
          {
            v9 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NVME_POWER_IDLE_TIMEOUT2.Data1;
            if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NVME_POWER_IDLE_TIMEOUT2.Data1 )
            {
              v9 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NVME_POWER_IDLE_TIMEOUT2.Data4;
            }
            if ( v9 )
            {
              v10 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NVME_POWER_NOPPME.Data1;
              if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NVME_POWER_NOPPME.Data1 )
              {
                v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NVME_POWER_NOPPME.Data4;
              }
              if ( !v10
                && (!(unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline()
                 || *(_DWORD *)(a1[8].Alignment + 84) == 1) )
              {
                NvmeSetNonOperationalPowerStatePermissiveMode(a1, **(_BYTE **)(a2 + 16));
              }
            }
            else
            {
              *(_DWORD *)(v5 + 208) = **(_DWORD **)(a2 + 16);
            }
          }
          else
          {
            *(_DWORD *)(v5 + 204) = **(_DWORD **)(a2 + 16);
            NvmeControllerUpdateResumeLatencyTolerance((__int64)a1);
          }
        }
        else if ( *(_DWORD *)(a1[65].Region + 52) == -1 )
        {
          *(_DWORD *)(v5 + 200) = **(_DWORD **)(a2 + 16);
        }
      }
      else
      {
        *(_DWORD *)(v5 + 196) = **(_DWORD **)(a2 + 16);
        NvmeControllerUpdateResumeLatencyTolerance((__int64)a1);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
