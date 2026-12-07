/*
 * XREFs of xxxEnableWindow
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     NtUserEnableWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ExemptedFromImmersiveRestrictions
 *     IsImmersiveBand
 *     UserSetLastError
 */

__int64 __fastcall xxxEnableWindow(struct tagWND *a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  const struct tagTHREADINFO *v11; // rax

  v7 = 0;
  if ( !(unsigned int)IsImmersiveBand((__int64)a1) )
  {
    goto LABEL_2;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  v10 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  if ( (unsigned int)IsDesktopApp(v10) && (v11 = PtiCurrent(), !(unsigned int)ExemptedFromImmersiveRestrictions(v11)) )
  {
    UserSetLastError(5);
    return (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 31LL) >> 3) & 1;
  }
  else
  {
LABEL_2:
    LOBYTE(v7) = a2 != 0;
    return xxxEnableWindowWorker(a1, v7, v5, v6);
  }
}
