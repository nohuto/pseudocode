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

int __fastcall xxxShowWindowViaStartupInfo(AdvancedWindowPos *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v7; // r8
  char v8; // si
  char v9; // bp
  char v10; // r14
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // r14
  const char *v15; // rbx
  __int64 v16; // rax
  char v17; // bl
  char v18; // bp
  __int64 v19; // rax
  int v20; // edx
  int v21; // ecx
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v22; // r8
  bool v23; // zf
  LONG v24; // eax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int *v29; // rax
  char v30; // bl
  __int64 v31; // rax
  struct tagRECT v33; // [rsp+50h] [rbp-58h] BYREF
  int v34; // [rsp+60h] [rbp-48h]
  int v35; // [rsp+64h] [rbp-44h]
  int v36; // [rsp+68h] [rbp-40h]
  int v37; // [rsp+6Ch] [rbp-3Ch]
  int v38; // [rsp+70h] [rbp-38h]

  v7 = WPP_GLOBAL_Control;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(unsigned __int8 *)(a2 + 4);
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, a4);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      0xCu,
      0x11u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      a1,
      v11);
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = "still contains";
    if ( (a3[5] & 7) == 0 )
    {
      v15 = "does not have";
    }
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7, a4);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v16 + 70528),
      4u,
      0xCu,
      0x12u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      (char)a1,
      v15);
  }
  a3[5] &= 0xFFFFFFF8;
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v19 + 70528),
      4u,
      0xCu,
      0x13u,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      a1);
  }
  v20 = a3[1];
  v21 = a3[3];
  v22 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)(unsigned int)a3[2];
  a3[5] &= ~0x20000u;
  v23 = *(_BYTE *)(a2 + 4) == 3;
  v34 = v20;
  *(_QWORD *)&v33.left = 0LL;
  v33.right = v23;
  v24 = 148;
  v35 = (int)v22;
  v38 = 0;
  if ( !v23 )
  {
    v24 = 144;
  }
  v36 = v20 + v21;
  v25 = a3[4];
  v33.bottom = v24;
  v37 = (_DWORD)v22 + v25;
  AdvancedWindowPos::xxxApplyWindowPos(a1, &v33, v22);
  LODWORD(v29) = *((_DWORD *)a1 + 95);
  if ( ((unsigned __int8)v29 & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v29 = &WPP_RECORDER_INITIALIZED;
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v28);
      LODWORD(v29) = WPP_RECORDER_AND_TRACE_SF_q(
                       WPP_GLOBAL_Control->Logger,
                       v8,
                       v30,
                       *(void **)(v31 + 70528),
                       4u,
                       0xCu,
                       0x14u,
                       &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
                       a1);
    }
    a3[5] |= 0x20000u;
  }
  return (int)v29;
}
