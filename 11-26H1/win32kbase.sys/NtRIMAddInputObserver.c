/*
 * XREFs of NtRIMAddInputObserver
 * Callers:
 *     <none>
 * Callees:
 *     rimObsAddInputObserver
 *     rimObsCheckForObservationPermissions
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall NtRIMAddInputObserver(
        __int64 a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        WPP_TRACE_CONTROL_BLOCK *a8)
{
  WPP_TRACE_CONTROL_BLOCK **v12; // rdx
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  unsigned int v19; // ebx
  WPP_TRACE_CONTROL_BLOCK **v20; // rcx
  char v21; // di
  char v22; // si
  __int64 v23; // rax
  __int64 v25; // [rsp+40h] [rbp-38h]

  v12 = &WPP_GLOBAL_Control;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 70512),
      4u,
      1u,
      0x93u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    v12 = &WPP_GLOBAL_Control;
  }
  if ( a7 )
  {
    if ( (unsigned int)rimObsCheckForObservationPermissions(a7) )
    {
      v19 = rimObsAddInputObserver(a1, a2, a3, 1u, a4, a5, a6, a7, a8);
    }
    else
    {
      v19 = -1073741790;
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 70512),
        3u,
        1u,
        0x94u,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        0);
    }
    v19 = -1073741811;
  }
  v20 = &WPP_GLOBAL_Control;
  v21 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v20 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
    if ( ((unsigned __int8)v20 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v21 = 1;
    }
  }
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(v20, v12);
    LODWORD(v25) = v19;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 70512),
      4u,
      1u,
      0x95u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v25);
  }
  return v19;
}
