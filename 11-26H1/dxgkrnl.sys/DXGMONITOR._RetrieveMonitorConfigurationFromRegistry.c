/*
 * XREFs of ?_RetrieveMonitorConfigurationFromRegistry@DXGMONITOR@@AEAAJPEAXE@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_UpdateMonitorConfigurationToMonitorStore@DXGMONITOR@@AEAAJK@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorConfigurationFromRegistry(DXGMONITOR *this, PCWSTR Path, char a3)
{
  unsigned int v3; // esi
  __int64 v5; // rdi
  __int64 v8; // r14
  unsigned int v9; // ecx
  NTSTATUS v10; // eax
  __int64 v12; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int128 v17; // [rsp+80h] [rbp+17h]
  __int128 v18; // [rsp+90h] [rbp+27h]
  unsigned int v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  v5 = 0LL;
  do
  {
    v19 = 0;
    v8 = 32 * v5;
    v9 = *(_DWORD *)((char *)this + *((int *)this + 8 * v5 + 122));
    QueryTable.Name = (PWSTR)*((_QWORD *)this + 4 * v5 + 60);
    QueryTable.EntryContext = &v19;
    v19 = v9;
    QueryTable.DefaultData = &v19;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v14 = 0LL;
    v15 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v10 = RtlQueryRegistryValuesEx(0x40000000u, Path, &QueryTable, 0LL, 0LL);
    if ( v10 < 0 )
    {
      WdLogSingleEntry3(2LL, v5, *((unsigned int *)this + 45), v10);
      WdLogGlobalForLineNumber = 1536;
    }
    else if ( (*(unsigned __int8 (__fastcall **)(char *, _QWORD))((char *)this + v8 + 496))(
                (char *)this + *(int *)((char *)this + v8 + 504),
                v19) )
    {
      if ( *(_DWORD *)((char *)this + *(int *)((char *)this + v8 + 492)) != v19 )
      {
        WdLogSingleEntry3(7LL, v19, v5, *((unsigned int *)this + 45));
        v12 = *(int *)((char *)this + v8 + 492);
        WdLogGlobalForLineNumber = 1515;
        *(_DWORD *)((char *)this + v12) = v19;
        if ( a3 )
        {
          DXGMONITOR::_UpdateMonitorConfigurationToMonitorStore(this, v3);
        }
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, v19, v5, *((unsigned int *)this + 45));
      WdLogGlobalForLineNumber = 1531;
    }
    ++v3;
    ++v5;
  }
  while ( v3 < 3 );
  return 0LL;
}
