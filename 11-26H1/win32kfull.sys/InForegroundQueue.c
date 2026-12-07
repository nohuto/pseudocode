/*
 * XREFs of ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     CheckCursorClipAccess
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserGetClipboardData
 * Callees:
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 */

__int64 __fastcall InForegroundQueue(const struct tagPROCESSINFO **a1, int a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8

  v7 = 0;
  if ( !IsDebuggerAttached(a1[57]) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20056) )
    {
      return 0LL;
    }
    if ( a1[58] != *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v9, v8, v10) + 20056)
      && (*((_DWORD *)a1[57] + 3) & 0x4080000) != 0x4080000 )
    {
      LOBYTE(v7) = (unsigned int)ForegroundInputOwnerMatch((const struct tagTHREADINFO *)a1, a2, v11) != 0;
      return v7;
    }
  }
  return 1LL;
}
