/*
 * XREFs of ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callers:
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 * Callees:
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_DeleteTargetFromPersistencyRegistry(MONITOR_MGR *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdi
  MONITOR_MGR *v6; // rcx
  __int64 result; // rax
  const WCHAR *v8; // rdx
  NTSTATUS v9; // eax
  unsigned __int32 v10; // ebx
  PCWSTR Path; // [rsp+20h] [rbp-68h] BYREF
  WCHAR ValueName[32]; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  v5 = (unsigned int)a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = (unsigned int)a2;
  WdLogGlobalForLineNumber = 4532;
  if ( v3 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4536;
  }
  result = MONITOR_MGR::_PersistencyRegNameFromTargetID(v6, v3, ValueName);
  if ( (int)result >= 0 )
  {
    Path = 0LL;
    result = MONITOR_MGR::_OpenPersistencyRegistry(this, 0xF003Fu, (void **)&Path);
    if ( (int)result >= 0 )
    {
      v8 = Path;
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        v8 = Path;
        WdLogGlobalForLineNumber = 4564;
      }
      v9 = RtlDeleteRegistryValue(0x40000000u, v8, ValueName);
      v10 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry2(2LL, v5, v9);
        WdLogGlobalForLineNumber = 4575;
      }
      ZwClose((HANDLE)Path);
      return v10;
    }
  }
  return result;
}
