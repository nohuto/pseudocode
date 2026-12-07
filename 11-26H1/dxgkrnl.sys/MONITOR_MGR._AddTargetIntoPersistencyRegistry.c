/*
 * XREFs of ?_AddTargetIntoPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callers:
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 * Callees:
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_AddTargetIntoPersistencyRegistry(MONITOR_MGR *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  MONITOR_MGR *v5; // rcx
  unsigned int v6; // edx
  __int64 result; // rax
  const WCHAR *v8; // rdx
  NTSTATUS v9; // eax
  unsigned __int32 v10; // ebx
  unsigned int ValueData; // [rsp+30h] [rbp-9h] BYREF
  PCWSTR Path; // [rsp+38h] [rbp-1h] BYREF
  WCHAR ValueName[32]; // [rsp+40h] [rbp+7h] BYREF

  ValueData = a2;
  v4 = WdLogNewEntry5_WdTrace(this, a2, a3);
  v5 = (MONITOR_MGR *)ValueData;
  *(_QWORD *)(v4 + 24) = ValueData;
  v6 = ValueData;
  WdLogGlobalForLineNumber = 4455;
  if ( ValueData == -1 )
  {
    WdLogSingleEntry0(1LL);
    v6 = -1;
    WdLogGlobalForLineNumber = 4459;
  }
  result = MONITOR_MGR::_PersistencyRegNameFromTargetID(v5, v6, ValueName);
  if ( (int)result >= 0 )
  {
    Path = 0LL;
    result = MONITOR_MGR::_OpenPersistencyRegistry(this, 0x20006u, (void **)&Path);
    if ( (int)result >= 0 )
    {
      v8 = Path;
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        v8 = Path;
        WdLogGlobalForLineNumber = 4487;
      }
      v9 = RtlWriteRegistryValue(0x40000000u, v8, ValueName, 4u, &ValueData, 4u);
      v10 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry2(2LL, ValueData, v9);
        WdLogGlobalForLineNumber = 4497;
      }
      ZwClose((HANDLE)Path);
      return v10;
    }
  }
  return result;
}
