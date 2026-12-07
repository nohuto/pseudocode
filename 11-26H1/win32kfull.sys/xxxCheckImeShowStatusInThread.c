/*
 * XREFs of ?xxxCheckImeShowStatusInThread@@YAHPEAUtagWND@@@Z
 * Callers:
 *     NtUserCheckImeShowStatusInThread
 * Callees:
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 */

__int64 __fastcall xxxCheckImeShowStatusInThread(struct tagTHREADINFO **a1, int a2, __int64 a3)
{
  if ( (**(_DWORD **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 21040) & 4) != 0 && *((char *)a1[5] + 20) >= 0 )
  {
    xxxCheckImeShowStatus((struct tagWND *)a1, a1[2]);
  }
  return 1LL;
}
