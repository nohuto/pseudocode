/*
 * XREFs of CalcSBStuff
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     xxxDoScrollMenu
 *     xxxDrawScrollBar
 *     xxxGetScrollBarInfo
 *     xxxSBTrackInit
 * Callees:
 *     _InitPwSB
 *     CalcSBStuff2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetRect
 *     WPP_RECORDER_AND_TRACE_SF_qllldddddddddddd
 */

char __fastcall CalcSBStuff(const struct tagWND *a1, int *a2, __int64 a3)
{
  int v3; // r14d
  int *v4; // r15
  const struct tagWND *v5; // rsi
  char v6; // cl
  char v7; // al
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // edi
  bool v11; // zf
  int v12; // r14d
  UINT v13; // eax
  __int64 inited; // rax
  char v15; // dl
  UINT v16; // eax
  UINT DpiForSystem; // eax
  __int64 v18; // rax
  int v19; // edi
  int v20; // r14d
  int v21; // r12d
  int v22; // esi
  int v23; // r13d
  int v24; // r15d
  char v25; // bl
  __int64 v26; // rcx
  __int64 UserSessionState; // rax
  __int64 v29; // [rsp+28h] [rbp-B9h]
  __int64 v30; // [rsp+30h] [rbp-B1h]
  __int64 v31; // [rsp+38h] [rbp-A9h]
  __int64 v32; // [rsp+40h] [rbp-A1h]
  char v33; // [rsp+B0h] [rbp-31h]
  char v34; // [rsp+C0h] [rbp-21h]
  char v35; // [rsp+C8h] [rbp-19h]
  int v36; // [rsp+CCh] [rbp-15h]
  int v37; // [rsp+D0h] [rbp-11h]
  __int64 v38; // [rsp+D8h] [rbp-9h] BYREF
  int v39; // [rsp+E0h] [rbp-1h]
  int v40; // [rsp+E4h] [rbp+3h]
  __int128 v41; // [rsp+E8h] [rbp+7h] BYREF
  int v44; // [rsp+158h] [rbp+77h]
  char v45; // [rsp+160h] [rbp+7Fh]

  v44 = a3;
  v3 = a3;
  v41 = 0LL;
  v4 = a2;
  v5 = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  v35 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  v45 = v7;
  if ( v6 || v7 )
  {
    v18 = *((_QWORD *)v5 + 5);
    v19 = *(_DWORD *)(v18 + 92);
    v20 = *(_DWORD *)(v18 + 100);
    v21 = *(_DWORD *)(v18 + 88);
    v22 = *(_DWORD *)(v18 + 96);
    v23 = *(_DWORD *)(v18 + 116);
    v24 = *(_DWORD *)(v18 + 112);
    v25 = *(_BYTE *)(v18 + 16);
    v36 = *(_DWORD *)(v18 + 108);
    v26 = *(unsigned int *)(v18 + 104);
    v37 = *(_DWORD *)(v18 + 104);
    v38 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(v26, a2, a3, WPP_GLOBAL_Control);
    v34 = v20 - v19;
    v33 = v20;
    v3 = v44;
    WPP_RECORDER_AND_TRACE_SF_qllldddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v35,
      v45,
      *(void **)(UserSessionState + 70528),
      v29,
      v30,
      v31,
      v32,
      v38,
      (v25 & 4) != 0,
      (v25 & 2) != 0,
      v44,
      v37,
      v36,
      v24,
      v23,
      v24 - v37,
      v23 - v36,
      v21,
      v19,
      v22,
      v33,
      v22 - v21,
      v34);
    v5 = a1;
    v4 = a2;
  }
  GetRect(v5, (__int64)&v41, 33);
  v8 = *((_QWORD *)v5 + 5);
  if ( (*(_BYTE *)(v8 + 26) & 0x40) != 0 )
  {
    v10 = *(_DWORD *)(v8 + 96) - *(_DWORD *)(v8 + 88) - DWORD2(v41);
    v9 = *(_DWORD *)(v8 + 96) - *(_DWORD *)(v8 + 88) - v41;
  }
  else
  {
    v9 = DWORD2(v41);
    v10 = v41;
  }
  if ( v3 )
  {
    v15 = *(_BYTE *)(v8 + 16) & 2;
    if ( (*(_BYTE *)(v8 + 25) & 0x40) != 0 )
    {
      LODWORD(v38) = v10;
      v39 = v10;
      if ( v15 )
      {
        DpiForSystem = GetDpiForSystem();
        LODWORD(v38) = v10 - GetDpiDependentMetric(0, DpiForSystem);
      }
    }
    else
    {
      LODWORD(v38) = v9;
      v39 = v9;
      if ( v15 )
      {
        v16 = GetDpiForSystem();
        v39 = v9 + GetDpiDependentMetric(0, v16);
      }
    }
    HIDWORD(v38) = DWORD1(v41);
    v40 = HIDWORD(v41);
  }
  else
  {
    v11 = (*(_BYTE *)(v8 + 16) & 4) == 0;
    v12 = HIDWORD(v41);
    HIDWORD(v38) = HIDWORD(v41);
    v40 = HIDWORD(v41);
    if ( !v11 )
    {
      v13 = GetDpiForSystem();
      v40 = v12 + GetDpiDependentMetric(1, v13);
    }
    v3 = v44;
    LODWORD(v38) = v10;
    v39 = v9;
  }
  inited = InitPwSB((__int64 *)v5);
  if ( inited )
  {
    LOBYTE(inited) = CalcSBStuff2(v4, (int *)&v38, (int *)(*((_QWORD *)v5 + 19) + (v3 != 0 ? 20LL : 4LL)), v3);
  }
  return inited;
}
