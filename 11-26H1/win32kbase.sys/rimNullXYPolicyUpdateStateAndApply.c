/*
 * XREFs of rimNullXYPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimNullXYPolicyUpdateStateAndApply(__int64 a1, int *a2, __int64 a3, int a4)
{
  int v6; // esi
  unsigned int v7; // r8d
  char v8; // r14
  char v9; // r15
  int v10; // ebx
  __int64 UserSessionState; // rax
  char v12; // si
  char v13; // r14
  int v14; // ebx
  __int64 v15; // rax

  if ( *(_DWORD *)(a1 + 24) == 5 )
  {
    if ( !(_DWORD)a3 && !a4 )
    {
      RIMCmRemoveContactSuppressionReasons(a1, a2, 0x20u);
      return;
    }
    v6 = 2;
    if ( (a2[611] & 6) == 2 )
    {
      v6 = 32;
    }
    else
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = *a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 20504),
          4u,
          1u,
          0x2Du,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v10);
      }
    }
    v7 = v6;
    goto LABEL_11;
  }
  if ( (_DWORD)a3 || a4 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a2;
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v15 + 20504),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        v14);
    }
    v7 = 2;
LABEL_11:
    RIMCmAddContactSuppressionReasons(a1, a2, v7);
    a2[611] |= 0x8000u;
  }
}
