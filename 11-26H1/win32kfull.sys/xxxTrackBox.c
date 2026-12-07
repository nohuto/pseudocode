/*
 * XREFs of ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callers:
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _SetSystemTimer
 *     GetMouseMessageString
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_qsDdd
 *     xxxEndScroll
 */

void __fastcall xxxTrackBox(struct tagWND *a1, int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rdi
  char v8; // r15
  char v9; // r13
  unsigned __int64 v10; // rbp
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  unsigned int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  char v18; // r8
  __int64 v19; // r8
  unsigned int v20; // ebx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // esi
  int v26; // esi
  __int64 v27; // rax
  struct tagWND *v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+38h] [rbp-60h]
  POINT pt; // [rsp+A0h] [rbp+8h]

  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    v10 = a4 >> 16;
    GetMouseMessageString(a2, v12, v13, *(_QWORD *)(UserSessionState + 70528));
    WPP_RECORDER_AND_TRACE_SF_qsDdd(WPP_GLOBAL_Control->Logger, v8, v9, v14, v29, v30, 0x2Eu, v31);
  }
  else
  {
    v10 = a4 >> 16;
  }
  if ( v7 && (!a2 || BYTE1(a2) == 2) )
  {
    if ( (*(_DWORD *)v7 & 8) != 0 )
    {
      RecalcTrackRect((struct tagSBTRACK *)v7);
      *(_DWORD *)v7 &= ~8u;
    }
    pt.x = (__int16)a4;
    pt.y = (__int16)v10;
    v15 = PtInRect((const RECT *)(v7 + 32), pt);
    v19 = v18 & 1;
    v20 = v15;
    if ( v15 == (_DWORD)v19
      || (zzzDrawInvertScrollArea((HWND)a1, (struct tagSBTRACK *)v7, v15, *(unsigned int *)(v7 + 56)),
          v17 = *((_QWORD *)a1 + 2),
          v7 == *(_QWORD *)(v17 + 744)) )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v19) + 21040);
      v24 = *(_DWORD *)(v22 + 4976) >> 3;
      v25 = a2 - 512;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            xxxEndScroll((HWND)a1, 0LL, v24, v23);
          }
LABEL_26:
          if ( v7 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL) )
          {
            *(_DWORD *)v7 ^= ((unsigned __int8)v20 ^ (unsigned __int8)*(_DWORD *)v7) & 1;
          }
          return;
        }
        *(_QWORD *)(v7 + 64) = 0LL;
        LODWORD(v24) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21, v24) + 21040) + 4976LL);
      }
      if ( v20 )
      {
        if ( v20 != (*(_DWORD *)v7 & 1) )
        {
          v27 = SetSystemTimer((__int64)a1, 65534LL, v24, (__int64)xxxContScroll, 0);
          v28 = *(struct tagWND **)(v7 + 24);
          *(_QWORD *)(v7 + 64) = v27;
          if ( v28 )
          {
            xxxDoScroll(*(struct tagWND **)(v7 + 16), v28, *(_DWORD *)(v7 + 56), 0, (*(_DWORD *)v7 >> 1) & 1);
          }
        }
      }
      goto LABEL_26;
    }
  }
}
