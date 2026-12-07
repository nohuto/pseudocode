/*
 * XREFs of _anonymous_namespace_::FitRectToWorkArea
 * Callers:
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddds
 */

__int64 __fastcall anonymous_namespace_::FitRectToWorkArea(unsigned int *a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  char v4; // di
  char v7; // r15
  char v8; // r12
  unsigned int v9; // ebp
  unsigned int v10; // ebx
  unsigned int v11; // edi
  unsigned int v12; // esi
  void *v13; // r9
  const char *v14; // rax
  signed int v15; // r10d
  signed int v16; // ecx
  unsigned int v17; // r9d
  signed int v18; // r8d
  unsigned int v19; // edx
  signed int v20; // r11d
  unsigned int v21; // ebx
  __int64 result; // rax
  signed int v23; // r9d
  unsigned int v24; // edx
  signed int v25; // edx
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+30h] [rbp-68h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  char v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  v4 = a3;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v8 || v7 )
  {
    v9 = a2[3];
    v10 = a2[2];
    v11 = a2[1];
    v12 = *a2;
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
    v14 = "true";
    if ( !v30 )
    {
      v14 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_dddds(WPP_GLOBAL_Control->Logger, v8, v7, v13, v26, v27, v28, v29, v12, v11, v10, v9, v14);
    v4 = v30;
  }
  v15 = a2[2];
  v16 = a1[2];
  v17 = a1[3];
  v18 = v17;
  v19 = a1[1];
  v20 = v19;
  if ( v16 > v15 )
  {
    a1[2] = v15;
    a1[3] = v17;
    *a1 += v15 - v16;
    v16 = v15;
    a1[1] = v19;
  }
  v21 = *a2;
  result = *a1;
  if ( (int)result < (int)*a2 )
  {
    *a1 = v21;
    v16 = v21 + v16 - result;
    a1[3] = v17;
    a1[2] = v16;
    result = v21;
    a1[1] = v19;
    v20 = v19;
  }
  v23 = a2[3];
  if ( v18 > v23 )
  {
    v24 = v19 - v18;
    *a1 = result;
    a1[2] = v16;
    v18 = v23;
    a1[3] = v23;
    v20 = v24 + v23;
    a1[1] = v24 + v23;
  }
  v25 = a2[1];
  if ( v20 < v25 )
  {
    *a1 = result;
    result = (unsigned int)(v25 - v20);
    a1[2] = v16;
    v18 += result;
    a1[1] = v25;
    a1[3] = v18;
  }
  if ( v4 )
  {
    if ( v16 > v15 )
    {
      a1[2] = v15;
    }
    if ( v18 > v23 )
    {
      a1[3] = v23;
    }
  }
  return result;
}
