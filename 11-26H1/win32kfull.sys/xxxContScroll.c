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

void __fastcall xxxContScroll(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 v4; // r15
  char v5; // r14
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rax
  int MessagePos; // eax
  __int64 v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // edx
  int v13; // r12d
  int v14; // r12d
  int v15; // ecx
  int v16; // edi
  int v17; // esi
  int v18; // ebx
  __int64 v19; // rbp
  __int64 UserSessionState; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  struct tagWND *v26; // rdx
  char v27; // [rsp+80h] [rbp-38h]
  int v28; // [rsp+84h] [rbp-34h]
  char v29; // [rsp+C0h] [rbp+8h]

  v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( v4 )
  {
    MessagePos = GetMessagePos();
    v10 = *((_QWORD *)a1 + 5);
    v11 = MessagePos;
    v12 = ((unsigned int)((unsigned __int64)MessagePos >> 16) - *(_DWORD *)(v10 + 92)) << 16;
    v28 = *(_DWORD *)(v10 + 92);
    if ( (*(_BYTE *)(v10 + 26) & 0x40) != 0 )
    {
      v13 = (unsigned __int16)(*(_WORD *)(v10 + 96) - MessagePos);
    }
    else
    {
      LOWORD(v11) = MessagePos - *(_WORD *)(v10 + 88);
      v13 = (unsigned __int16)v11;
    }
    v14 = v12 | v13;
    v15 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v15) = 0;
    }
    v29 = v15;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_DWORD *)(v10 + 100);
      v17 = *(_DWORD *)(v10 + 88);
      v18 = *(_DWORD *)(v10 + 96);
      v19 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(v15, v12, v11);
      WPP_RECORDER_AND_TRACE_SF_qddddddd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v27,
        *(void **)(UserSessionState + 70528),
        4u,
        9u,
        0x2Du,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v19,
        v14,
        v17,
        v28,
        v16,
        v18,
        v18 - v17,
        v16 - v28);
    }
    xxxTrackBox(a1, 0, 0LL, v14);
    if ( v4 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL) && (*(_DWORD *)v4 & 1) != 0 )
    {
      v24 = W32GetUserSessionState(v22, v21, v23);
      v25 = SetSystemTimer(
              (__int64)a1,
              65534LL,
              *(_DWORD *)(*(_QWORD *)(v24 + 21040) + 4976LL) >> 3,
              (__int64)xxxContScroll,
              0);
      v26 = *(struct tagWND **)(v4 + 24);
      *(_QWORD *)(v4 + 64) = v25;
      if ( v26 )
      {
        xxxDoScroll(*(struct tagWND **)(v4 + 16), v26, *(_DWORD *)(v4 + 56), 0, (*(_DWORD *)v4 >> 1) & 1);
      }
    }
  }
  else
  {
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v6 || v5 )
    {
      v7 = *(_QWORD *)a1;
      v8 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v5,
        *(void **)(v8 + 70528),
        5u,
        9u,
        0x2Cu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v7);
    }
  }
}
