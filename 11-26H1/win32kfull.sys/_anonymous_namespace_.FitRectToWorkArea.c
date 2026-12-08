/*
 * XREFs of _anonymous_namespace_::FitRectToWorkArea
 * Callers:
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddds
 */

__int64 __fastcall anonymous_namespace_::FitRectToWorkArea(unsigned int *a1, unsigned int *a2, char a3)
{
  char v3; // di
  char v6; // r15
  char v7; // r12
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // esi
  void *v12; // r9
  const char *v13; // rax
  signed int v14; // r10d
  signed int v15; // ecx
  unsigned int v16; // r9d
  signed int v17; // r8d
  unsigned int v18; // edx
  signed int v19; // r11d
  unsigned int v20; // ebx
  __int64 result; // rax
  signed int v22; // r9d
  unsigned int v23; // edx
  signed int v24; // edx
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]

  v3 = a3;
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    v8 = a2[3];
    v9 = a2[2];
    v10 = a2[1];
    v11 = *a2;
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
    v13 = "true";
    if ( !a3 )
    {
      v13 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_dddds(WPP_GLOBAL_Control->Logger, v7, v6, v12, v25, v26, v27, v28, v11, v10, v9, v8, v13);
    v3 = a3;
  }
  v14 = a2[2];
  v15 = a1[2];
  v16 = a1[3];
  v17 = v16;
  v18 = a1[1];
  v19 = v18;
  if ( v15 > v14 )
  {
    a1[2] = v14;
    a1[3] = v16;
    *a1 += v14 - v15;
    v15 = v14;
    a1[1] = v18;
  }
  v20 = *a2;
  result = *a1;
  if ( (int)result < (int)*a2 )
  {
    *a1 = v20;
    v15 = v20 + v15 - result;
    a1[3] = v16;
    a1[2] = v15;
    result = v20;
    a1[1] = v18;
    v19 = v18;
  }
  v22 = a2[3];
  if ( v17 > v22 )
  {
    v23 = v18 - v17;
    *a1 = result;
    a1[2] = v15;
    v17 = v22;
    a1[3] = v22;
    v19 = v23 + v22;
    a1[1] = v23 + v22;
  }
  v24 = a2[1];
  if ( v19 < v24 )
  {
    *a1 = result;
    result = (unsigned int)(v24 - v19);
    a1[2] = v15;
    v17 += result;
    a1[1] = v24;
    a1[3] = v17;
  }
  if ( v3 )
  {
    if ( v15 > v14 )
    {
      a1[2] = v14;
    }
    if ( v17 > v22 )
    {
      a1[3] = v22;
    }
  }
  return result;
}
