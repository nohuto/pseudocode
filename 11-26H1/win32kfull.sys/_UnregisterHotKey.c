/*
 * XREFs of ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserUnregisterHotKey
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

char __fastcall _UnregisterHotKey(struct tagWND *a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8

  v4 = PtiCurrent();
  if ( HKRemoveMatchingHotkeys((__int64)v4, (__int64 *)a1, a2, 3LL) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 15008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 15008) = 0LL;
    }
    return 1;
  }
  else
  {
    UserSetLastError(1419);
    return 0;
  }
}
