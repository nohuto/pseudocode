/*
 * XREFs of _anonymous_namespace_::FitRectToWorkArea
 * Callers:
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddds
 */

__int64 __fastcall anonymous_namespace_::FitRectToWorkArea(RECT *a1, RECT *a2, char a3)
{
  char v3; // di
  char v6; // r15
  char v7; // r12
  LONG bottom; // ebp
  LONG right; // ebx
  LONG top; // edi
  LONG left; // esi
  void *v12; // r9
  const char *v13; // rax
  LONG v14; // r10d
  LONG v15; // ecx
  LONG v16; // r9d
  LONG v17; // r8d
  LONG v18; // edx
  LONG v19; // r11d
  unsigned int v20; // ebx
  __int64 result; // rax
  LONG v22; // r9d
  int v23; // edx
  LONG v24; // edx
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
    bottom = a2->bottom;
    right = a2->right;
    top = a2->top;
    left = a2->left;
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
    v13 = "true";
    if ( !a3 )
    {
      v13 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_dddds(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      v12,
      v25,
      v26,
      v27,
      v28,
      left,
      top,
      right,
      bottom,
      v13);
    v3 = a3;
  }
  v14 = a2->right;
  v15 = a1->right;
  v16 = a1->bottom;
  v17 = v16;
  v18 = a1->top;
  v19 = v18;
  if ( v15 > v14 )
  {
    a1->right = v14;
    a1->bottom = v16;
    a1->left += v14 - v15;
    v15 = v14;
    a1->top = v18;
  }
  v20 = a2->left;
  result = (unsigned int)a1->left;
  if ( (int)result < a2->left )
  {
    a1->left = v20;
    v15 = v20 + v15 - result;
    a1->bottom = v16;
    a1->right = v15;
    result = v20;
    a1->top = v18;
    v19 = v18;
  }
  v22 = a2->bottom;
  if ( v17 > v22 )
  {
    v23 = v18 - v17;
    a1->left = result;
    a1->right = v15;
    v17 = v22;
    a1->bottom = v22;
    v19 = v23 + v22;
    a1->top = v23 + v22;
  }
  v24 = a2->top;
  if ( v19 < v24 )
  {
    a1->left = result;
    result = (unsigned int)(v24 - v19);
    a1->right = v15;
    v17 += result;
    a1->top = v24;
    a1->bottom = v17;
  }
  if ( v3 )
  {
    if ( v15 > v14 )
    {
      a1->right = v14;
    }
    if ( v17 > v22 )
    {
      a1->bottom = v22;
    }
  }
  return result;
}
