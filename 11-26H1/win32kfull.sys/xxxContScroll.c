/*
 * XREFs of ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     _GetMessagePos
 *     _SetSystemTimer
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 */

void __fastcall xxxContScroll(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  __int64 v6; // rbx
  __int64 v7; // rax
  int MessagePos; // eax
  __int64 v9; // rbx
  __int64 v10; // rdx
  int v11; // r12d
  int v12; // r12d
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  int v14; // edi
  int v15; // esi
  int v16; // ebx
  __int64 v17; // rbp
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  struct tagWND *v23; // rdx
  char v24; // [rsp+80h] [rbp-38h]
  int v25; // [rsp+84h] [rbp-34h]
  char v26; // [rsp+C0h] [rbp+8h]

  v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( v3 )
  {
    MessagePos = GetMessagePos();
    v9 = *((_QWORD *)a1 + 5);
    v10 = ((unsigned int)((unsigned __int64)MessagePos >> 16) - *(_DWORD *)(v9 + 92)) << 16;
    v25 = *(_DWORD *)(v9 + 92);
    if ( (*(_BYTE *)(v9 + 26) & 0x40) != 0 )
    {
      v11 = (unsigned __int16)(*(_WORD *)(v9 + 96) - MessagePos);
    }
    else
    {
      v11 = (unsigned __int16)(MessagePos - *(_WORD *)(v9 + 88));
    }
    v12 = v10 | v11;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v13) = 0;
    }
    v26 = (char)v13;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_DWORD *)(v9 + 100);
      v15 = *(_DWORD *)(v9 + 88);
      v16 = *(_DWORD *)(v9 + 96);
      v17 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(v13, v10);
      WPP_RECORDER_AND_TRACE_SF_qddddddd(
        WPP_GLOBAL_Control->Logger,
        v26,
        v24,
        *(void **)(UserSessionState + 70528),
        4u,
        9u,
        0x2Du,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v17,
        v12,
        v15,
        v25,
        v14,
        v16,
        v16 - v15,
        v14 - v25);
    }
    xxxTrackBox(a1, 0LL, 0LL, v12);
    if ( v3 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL) && (*(_DWORD *)v3 & 1) != 0 )
    {
      v21 = W32GetUserSessionState(v20, v19);
      v22 = SetSystemTimer(
              (__int64)a1,
              65534LL,
              *(_DWORD *)(*(_QWORD *)(v21 + 21040) + 4976LL) >> 3,
              (__int64)xxxContScroll,
              0);
      v23 = *(struct tagWND **)(v3 + 24);
      *(_QWORD *)(v3 + 64) = v22;
      if ( v23 )
      {
        xxxDoScroll(*(struct tagWND **)(v3 + 16), v23, *(_DWORD *)(v3 + 56), 0, (*(_DWORD *)v3 >> 1) & 1);
      }
    }
  }
  else
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      v6 = *(_QWORD *)a1;
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        *(void **)(v7 + 70528),
        5u,
        9u,
        0x2Cu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v6);
    }
  }
}
