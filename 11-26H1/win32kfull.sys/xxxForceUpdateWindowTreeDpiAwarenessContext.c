/*
 * XREFs of ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 * Callers:
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     _PostMessage
 *     GetMonitorRectForDpi
 *     UpdateWindowMonitor
 *     xxxSetWindowPos
 */

void __fastcall xxxForceUpdateWindowTreeDpiAwarenessContext(struct tagWND *a1, unsigned int a2, int a3)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rbp
  unsigned int v7; // r14d
  struct tagMONITOR *v8; // rax
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __m128i *v21; // rcx
  __m128i v22; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  v5 = a2;
  v7 = *(_DWORD *)(v3 + 288);
  *(_DWORD *)(v3 + 288) = a2;
  v8 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  UpdateWindowMonitor(a1, v8);
  v9 = (struct tagWND *)*((_QWORD *)a1 + 14);
  if ( a3 )
  {
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a1 + 2),
      *(struct tagQ **)(*((_QWORD *)a1 + 2) + 464LL),
      24LL,
      0LL,
      0,
      v5,
      0LL,
      0LL);
    GetDispInfo(v11, v10);
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
    GetMonitorRectForDpi(&v22, *(_QWORD *)(v13 + 96), (WindowCompositedDpiContext >> 8) & 0x1FF);
    v14 = (unsigned __int16)(v22.m128i_i16[4] - v22.m128i_i16[0]);
    v15 = (unsigned int)v14 | ((unsigned __int16)(v22.m128i_i16[6] - v22.m128i_i16[2]) << 16);
    v16 = (int)v15;
    UserSessionState = W32GetUserSessionState(v14, v15, v17, v18);
    PostMessage(a1, 126LL, *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL), v16);
    if ( (((unsigned __int16)((unsigned int)v5 >> 8) ^ (unsigned __int16)(v7 >> 8)) & 0x1FF) != 0 )
    {
      PostEventMessageEx(
        *((struct tagTHREADINFO **)a1 + 2),
        *(struct tagQ **)(*((_QWORD *)a1 + 2) + 464LL),
        9LL,
        a1,
        0x1Au,
        0x2AuLL,
        -1LL,
        0LL);
      PostEventMessageEx(
        *((struct tagTHREADINFO **)a1 + 2),
        *(struct tagQ **)(*((_QWORD *)a1 + 2) + 464LL),
        9LL,
        a1,
        0x1Au,
        0x2EuLL,
        -1LL,
        0LL);
    }
    if ( !*(_QWORD *)(*((_QWORD *)a1 + 5) + 240LL) )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&v22, (__int64)a1);
      xxxSetWindowPos(a1, 0, 0, 55);
      v9 = (struct tagWND *)*((_QWORD *)a1 + 14);
      v21 = &v22;
      goto LABEL_7;
    }
  }
  while ( v9 )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v9);
    xxxForceUpdateWindowTreeDpiAwarenessContext(v9, v5, 0);
    v9 = (struct tagWND *)*((_QWORD *)v9 + 11);
    v21 = (__m128i *)BugCheckParameter3;
LABEL_7:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v21->m128i_i64, v20);
  }
}
