/*
 * XREFs of ?_PrepareDefaultMonitorConfiguration@DXGMONITOR@@AEAAXXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiGetIntegratedDisplayOrientationOverrides
 */

void __fastcall DXGMONITOR::_PrepareDefaultMonitorConfiguration(DXGMONITOR *this)
{
  int v2; // eax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v3; // ecx
  int *v4; // rdi
  unsigned int *v5; // rsi
  unsigned int v6; // r14d
  unsigned int v7; // [rsp+30h] [rbp-89h] BYREF
  int v8; // [rsp+34h] [rbp-85h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-79h] BYREF
  __int64 v10; // [rsp+78h] [rbp-41h]
  int v11; // [rsp+80h] [rbp-39h]
  const wchar_t *v12; // [rsp+88h] [rbp-31h]
  char *v13; // [rsp+90h] [rbp-29h]
  int v14; // [rsp+98h] [rbp-21h]
  int *v15; // [rsp+A0h] [rbp-19h]
  int v16; // [rsp+A8h] [rbp-11h]
  __int64 v17; // [rsp+B0h] [rbp-9h]
  int v18; // [rsp+B8h] [rbp-1h]
  __int64 v19; // [rsp+C0h] [rbp+7h]
  __int128 v20; // [rsp+C8h] [rbp+Fh]
  __int128 v21; // [rsp+D8h] [rbp+1Fh]

  v7 = *((_DWORD *)this + 76);
  v2 = *((char *)this + 176);
  v3 = *((_DWORD *)this + 46);
  v8 = (v2 >> 31) & 3;
  if ( IsInternalVideoOutput(v3) )
  {
    v4 = (int *)((char *)this + 316);
    v5 = (unsigned int *)((char *)this + 308);
    if ( (int)DpiGetIntegratedDisplayOrientationOverrides(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL) + 216LL),
                *((_DWORD *)this + 45),
                (_DWORD *)this + 77,
                (_DWORD *)this + 79) < 0 )
    {
      QueryTable.QueryRoutine = 0LL;
      QueryTable.DefaultLength = 4;
      QueryTable.Flags = 292;
      QueryTable.DefaultType = 67108868;
      v11 = 292;
      QueryTable.Name = L"MonitorOrientation";
      v14 = 67108868;
      QueryTable.DefaultData = &v7;
      v16 = 4;
      QueryTable.EntryContext = (char *)this + 308;
      v12 = L"DockedOrientation";
      v15 = &v8;
      v10 = 0LL;
      v13 = (char *)this + 316;
      v17 = 0LL;
      v18 = 0;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) < 0 )
      {
        *v5 = v7;
        *v4 = v8;
      }
    }
    v6 = *v5;
    if ( !DXGMONITOR::_ValidateMonitorOrientation(this) )
    {
      WdLogSingleEntry1(2LL, v6);
      *v5 = v7;
      WdLogGlobalForLineNumber = 1429;
    }
    if ( (unsigned int)*v4 > 3 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)*v4);
      *v4 = v8;
      WdLogGlobalForLineNumber = 1435;
    }
  }
  *((_DWORD *)this + 78) = *((_DWORD *)this + 77);
  *((_DWORD *)this + 80) = *((_DWORD *)this + 79);
}
