/*
 * XREFs of _SetCaretBlinkTime
 * Callers:
 *     NtUserSetCaretBlinkTime
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall SetCaretBlinkTime(int a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) || (unsigned int)CheckDesktopPolicy(0LL, 4LL) )
  {
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 21040) + 4984LL) = a1;
  v5 = PtiCurrent();
  v6 = *((_QWORD *)v5 + 58);
  if ( *(_QWORD *)(v6 + 512) )
  {
    RemoveCaretTimer(*(struct tagWND **)(v6 + 464), *((struct tagQ **)v5 + 58));
    CreateCaretTimer(*(struct tagWND **)(v6 + 464), (struct tagQ *)v6, v7, v8);
  }
  return 1LL;
}
