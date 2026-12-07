/*
 * XREFs of RIMIDEValidateMouseInputStruct
 * Callers:
 *     RIMIDEInjectMouseFromMouseInputStruct
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

__int64 __fastcall RIMIDEValidateMouseInputStruct(__int64 a1)
{
  int v1; // r14d
  char v2; // si
  __int64 v4; // rdx
  int v5; // r14d
  int v6; // r14d
  unsigned int v7; // r14d
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char v12; // bl
  char v13; // di
  __int64 UserSessionState; // rax
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  char v24; // r14
  char v25; // r15
  int v26; // ebx
  __int64 v27; // rax
  char v28; // bl
  __int64 v29; // rax
  __int64 v30; // [rsp+28h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-28h]

  v1 = *(_DWORD *)(a1 + 12);
  v2 = 1;
  v4 = 1LL;
  if ( (*(_BYTE *)(a1 + 12) & 6) == 6 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 1LL);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x18u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v1);
    }
    v4 = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 12);
  if ( (*(_BYTE *)(a1 + 12) & 0x18) == 0x18 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      LODWORD(v31) = v5;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 20504),
        2u,
        1u,
        0x19u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v31);
    }
    v4 = 0LL;
  }
  v6 = *(_DWORD *)(a1 + 12);
  if ( (*(_BYTE *)(a1 + 12) & 0x60) == 0x60 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      LODWORD(v31) = v6;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 20504),
        2u,
        1u,
        0x1Au,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v31);
    }
    v4 = 0LL;
  }
  v7 = *(_DWORD *)(a1 + 12);
  v8 = ((v7 >> 7) & 1) + 1;
  if ( (v7 & 0x100) == 0 )
  {
    v8 = (*(_DWORD *)(a1 + 12) >> 7) & 1;
  }
  v9 = v8 + 1;
  if ( (v7 & 0x800) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 + 1;
  if ( (v7 & 0x1000) == 0 )
  {
    v10 = v9;
  }
  if ( v10 > 1 )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      LODWORD(v31) = v7;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 20504),
        2u,
        1u,
        0x1Bu,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v31);
    }
    v4 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 16)
    && *(_DWORD *)(a1 + 16) > (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) )
  {
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_DWORD *)(a1 + 16);
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      LODWORD(v31) = v26;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v27 + 20504),
        2u,
        1u,
        0x1Cu,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v31,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
    v4 = 0LL;
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v2 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_i(
        WPP_GLOBAL_Control->Logger,
        v2,
        v28,
        *(void **)(v29 + 20504),
        2u,
        v30,
        0x1Du,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
    }
    LODWORD(v4) = 0;
  }
  return (unsigned int)v4;
}
