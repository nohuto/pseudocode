/*
 * XREFs of ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

int __fastcall xxxShowWindowViaStartupInfo(AdvancedWindowPos *a1, __int64 a2, _DWORD *a3)
{
  char v6; // si
  char v7; // bp
  char v8; // r14
  int v9; // ebx
  __int64 UserSessionState; // rax
  char v11; // bp
  char v12; // r14
  const char *v13; // rbx
  __int64 v14; // rax
  char v15; // bl
  char v16; // bp
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v20; // r8
  bool v21; // zf
  LONG v22; // eax
  int v23; // ecx
  __int64 v24; // rdx
  unsigned int *v25; // rax
  char v26; // bl
  __int64 v27; // rax
  struct tagRECT v29; // [rsp+50h] [rbp-58h] BYREF
  int v30; // [rsp+60h] [rbp-48h]
  int v31; // [rsp+64h] [rbp-44h]
  int v32; // [rsp+68h] [rbp-40h]
  int v33; // [rsp+6Ch] [rbp-3Ch]
  int v34; // [rsp+70h] [rbp-38h]

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(unsigned __int8 *)(a2 + 4);
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      0xCu,
      0x11u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      a1,
      v9);
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = "still contains";
    if ( (a3[5] & 7) == 0 )
    {
      v13 = "does not have";
    }
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v14 + 70528),
      4u,
      0xCu,
      0x12u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      (char)a1,
      v13);
  }
  a3[5] &= 0xFFFFFFF8;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70528),
      4u,
      0xCu,
      0x13u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      a1);
  }
  v18 = a3[1];
  v19 = a3[3];
  v20 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)(unsigned int)a3[2];
  a3[5] &= ~0x20000u;
  v21 = *(_BYTE *)(a2 + 4) == 3;
  v30 = v18;
  *(_QWORD *)&v29.left = 0LL;
  v29.right = v21;
  v22 = 148;
  v31 = (int)v20;
  v34 = 0;
  if ( !v21 )
  {
    v22 = 144;
  }
  v32 = v18 + v19;
  v23 = a3[4];
  v29.bottom = v22;
  v33 = (_DWORD)v20 + v23;
  AdvancedWindowPos::xxxApplyWindowPos(a1, &v29, v20);
  LODWORD(v25) = *((_DWORD *)a1 + 95);
  if ( ((unsigned __int8)v25 & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v25 = &WPP_RECORDER_INITIALIZED;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
      LODWORD(v25) = WPP_RECORDER_AND_TRACE_SF_q(
                       WPP_GLOBAL_Control->Logger,
                       v6,
                       v26,
                       *(void **)(v27 + 70528),
                       4u,
                       0xCu,
                       0x14u,
                       &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
                       a1);
    }
    a3[5] |= 0x20000u;
  }
  return (int)v25;
}
