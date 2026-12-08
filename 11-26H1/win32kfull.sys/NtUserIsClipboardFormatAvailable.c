/*
 * XREFs of NtUserIsClipboardFormatAvailable
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsClipboardFormatAvailable(unsigned int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagWINDOWSTATION *v5; // rsi
  struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = 0LL;
  v5 = CheckClipboardAccess();
  if ( v5 )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v4, v3) + 67220) )
    {
      v6 = PtiCurrent();
      v4 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 64104);
      if ( *((_QWORD *)v6 + 61) != v4 )
      {
        LOBYTE(v2) = FindClipFormat(v5, a1, 1) != 0LL;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
