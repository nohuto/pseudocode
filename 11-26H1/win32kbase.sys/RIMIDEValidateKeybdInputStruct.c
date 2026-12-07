/*
 * XREFs of RIMIDEValidateKeybdInputStruct
 * Callers:
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

__int64 __fastcall RIMIDEValidateKeybdInputStruct(unsigned __int16 *a1)
{
  int v1; // ebx
  char v2; // di
  char v3; // bp
  __int64 UserSessionState; // rax
  int v5; // ebp
  char v6; // bl
  char v7; // di
  __int64 v8; // rax
  char v9; // bp
  char v10; // r14
  int v11; // ebx
  __int64 v12; // rax
  char v13; // si
  char v14; // bl
  __int64 v15; // rax
  __int64 v17; // [rsp+28h] [rbp-30h]

  v1 = *((_DWORD *)a1 + 1);
  if ( (v1 & 4) != 0 && (*a1 || (v1 & 0xFFFF7FC9) != 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v2 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v2 = 0;
    }
    v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v2,
        v3,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x1Eu,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v1);
    }
    return 0LL;
  }
  if ( (v1 & 8) == 0 )
  {
    v5 = *a1;
    if ( (unsigned __int16)v5 > 0xFEu )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v6 = 0;
      }
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(v8 + 20504),
          2u,
          1u,
          0x1Fu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v5);
      }
      return 0LL;
    }
  }
  if ( *((_DWORD *)a1 + 2)
    && *((_DWORD *)a1 + 2) > (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *((_DWORD *)a1 + 2);
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v12 + 20504),
        2u,
        1u,
        0x20u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v11,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 2) && (*((_DWORD *)a1 + 1) & 0x8000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v13 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
      WPP_RECORDER_AND_TRACE_SF_i(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 20504),
        2u,
        v17,
        0x21u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
    }
    return 0LL;
  }
  return 1LL;
}
