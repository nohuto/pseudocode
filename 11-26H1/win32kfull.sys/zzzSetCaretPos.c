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
  __int64 y; // rdx
  __int64 v5; // rdi
  LONG *v6; // rsi
  HWND x; // rcx
  int v8; // edx
  int v9; // edx
  HDC DC; // rbx
  HDC v11; // rdx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  __int64 UserSessionState; // rax
  struct tagPOINT v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+3Ch] [rbp-3Ch]

  if ( (unsigned int)UT_CaretSet(0LL) )
  {
    v5 = *((_QWORD *)PtiCurrent() + 58);
    v6 = (LONG *)(v5 + 488);
    if ( *(_DWORD *)(v5 + 484) != a1 || *v6 != a2 )
    {
      x = *(HWND *)(v5 + 464);
      if ( x )
      {
        y = *(_QWORD *)(*((_QWORD *)x + 17) + 8LL);
        if ( (*(_DWORD *)(y + 8) & 0x20) != 0 )
        {
          v8 = a1 + *(_DWORD *)(v5 + 496);
          v17.x = a1;
          v18 = v8;
          v9 = a2 + *(_DWORD *)(v5 + 492);
          v17.y = a2;
          v19 = v9;
          DC = _GetDC(x);
          GreLPtoDP((__int64)DC, &v17);
          _ReleaseDC((HWND)DC, v11);
          x = (HWND)(unsigned int)v17.x;
          y = (unsigned int)v17.y;
          v12 = v18 - v17.x;
          *(_DWORD *)(v5 + 524) = v17.x;
          *(_DWORD *)(v5 + 532) = v12;
          v13 = v19 - y;
          *(_DWORD *)(v5 + 528) = y;
          *(_DWORD *)(v5 + 536) = v13;
        }
      }
      if ( (*(_DWORD *)(v5 + 472) & 1) != 0 )
      {
        UT_InvertCaret();
      }
      *(_DWORD *)(v5 + 484) = a1;
      *v6 = a2;
      if ( *(_QWORD *)(v5 + 512) )
      {
        RemoveCaretTimer(*(struct tagWND **)(v5 + 464), (struct tagQ *)v5);
        CreateCaretTimer(*(struct tagWND **)(v5 + 464), (struct tagQ *)v5);
      }
      v14 = *(_DWORD *)(v5 + 472) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v5 + 472) = v14;
      if ( !*(_DWORD *)(v5 + 476) )
      {
        *(_DWORD *)(v5 + 472) = v14 | 1;
        UT_InvertCaret();
      }
      UserSessionState = W32GetUserSessionState(x, y);
      xxxWindowEvent(0x800Bu, *(__int64 **)(v5 + 464), -8, 0, *(_DWORD *)(UserSessionState + 71872) != 0 ? 2 : 0);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
