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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8

  v4 = *((_QWORD *)PtiCurrent() + 58);
  if ( a1 == *(_QWORD *)(v4 + 464) )
  {
    v6 = *(_DWORD *)(v4 + 480);
    if ( v6 > 0 )
    {
      *(_DWORD *)(v4 + 480) = v6 - 1;
    }
    if ( (*(_BYTE *)(v4 + 472) & 3) != 3
      || (v10 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v5) + 21040), *(_DWORD *)(v10 + 4984) != -1)
      && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040) + 2236LL) & 4) != 0
      && *(_DWORD *)(v4 + 480) )
    {
      v7 = *(_DWORD *)(v4 + 472) ^ 2;
      v8 = *(_DWORD *)(v4 + 476) == 0;
      *(_DWORD *)(v4 + 472) = v7;
      if ( v8 )
      {
        *(_DWORD *)(v4 + 472) = v7 ^ 1;
        UT_InvertCaret();
      }
    }
    else
    {
      RemoveCaretTimer(*(struct tagWND **)(v4 + 464), (struct tagQ *)v4);
    }
  }
}
