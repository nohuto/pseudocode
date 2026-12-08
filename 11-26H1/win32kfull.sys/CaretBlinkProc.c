/*
 * XREFs of CaretBlinkProc
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 */

void __fastcall CaretBlinkProc(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // rcx

  v4 = *((_QWORD *)PtiCurrent() + 58);
  if ( a1 == *(_QWORD *)(v4 + 464) )
  {
    v5 = *(_DWORD *)(v4 + 480);
    if ( v5 > 0 )
    {
      *(_DWORD *)(v4 + 480) = v5 - 1;
    }
    if ( (*(_BYTE *)(v4 + 472) & 3) != 3
      || (v9 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 21040), *(_DWORD *)(v9 + 4984) != -1)
      && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 21040) + 2236LL) & 4) != 0
      && *(_DWORD *)(v4 + 480) )
    {
      v6 = *(_DWORD *)(v4 + 472) ^ 2;
      v7 = *(_DWORD *)(v4 + 476) == 0;
      *(_DWORD *)(v4 + 472) = v6;
      if ( v7 )
      {
        *(_DWORD *)(v4 + 472) = v6 ^ 1;
        UT_InvertCaret();
      }
    }
    else
    {
      RemoveCaretTimer(*(struct tagWND **)(v4 + 464), (struct tagQ *)v4);
    }
  }
}
