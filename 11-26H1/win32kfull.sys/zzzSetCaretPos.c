/*
 * XREFs of zzzSetCaretPos
 * Callers:
 *     NtUserSetCaretPos
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     __security_check_cookie
 *     GreLPtoDP
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall zzzSetCaretPos(LONG a1, LONG a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // r8
  LONG *v7; // rsi
  HWND v8; // rcx
  int v9; // edx
  int v10; // edx
  HDC DC; // rbx
  HDC v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 UserSessionState; // rax
  struct tagPOINT v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h]
  int v22; // [rsp+3Ch] [rbp-3Ch]

  if ( (unsigned int)UT_CaretSet(0LL) )
  {
    v5 = *((_QWORD *)PtiCurrent() + 58);
    v7 = (LONG *)(v5 + 488);
    if ( *(_DWORD *)(v5 + 484) != a1 || *v7 != a2 )
    {
      v8 = *(HWND *)(v5 + 464);
      if ( v8 )
      {
        v4 = *(_QWORD *)(*((_QWORD *)v8 + 17) + 8LL);
        if ( (*(_DWORD *)(v4 + 8) & 0x20) != 0 )
        {
          v9 = a1 + *(_DWORD *)(v5 + 496);
          v20.x = a1;
          v21 = v9;
          v10 = a2 + *(_DWORD *)(v5 + 492);
          v20.y = a2;
          v22 = v10;
          DC = _GetDC(v8);
          GreLPtoDP((__int64)DC, &v20);
          _ReleaseDC((HWND)DC, v12);
          LODWORD(v8) = v20.x;
          LODWORD(v4) = v20.y;
          v13 = v21 - v20.x;
          *(_DWORD *)(v5 + 524) = v20.x;
          *(_DWORD *)(v5 + 532) = v13;
          v14 = v22 - v4;
          *(_DWORD *)(v5 + 528) = v4;
          *(_DWORD *)(v5 + 536) = v14;
        }
      }
      if ( (*(_DWORD *)(v5 + 472) & 1) != 0 )
      {
        UT_InvertCaret();
      }
      *(_DWORD *)(v5 + 484) = a1;
      *v7 = a2;
      if ( *(_QWORD *)(v5 + 512) )
      {
        RemoveCaretTimer(*(struct tagWND **)(v5 + 464), (struct tagQ *)v5);
        CreateCaretTimer(*(struct tagWND **)(v5 + 464), (struct tagQ *)v5, v15, v16);
      }
      v17 = *(_DWORD *)(v5 + 472) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v5 + 472) = v17;
      if ( !*(_DWORD *)(v5 + 476) )
      {
        *(_DWORD *)(v5 + 472) = v17 | 1;
        UT_InvertCaret();
      }
      UserSessionState = W32GetUserSessionState((_DWORD)v8, v4, v6);
      xxxWindowEvent(
        0x800Bu,
        *(__int64 **)(v5 + 464),
        0xFFFFFFF8,
        0,
        *(_DWORD *)(UserSessionState + 71872) != 0 ? 2 : 0);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
