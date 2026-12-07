/*
 * XREFs of LockThreadByClientId
 * Callers:
 *     ?GetConsoleHostProcess@@YAJKPEAPEAX@Z
 *     xxxConsoleControl
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall LockThreadByClientId(void *a1, PETHREAD *a2)
{
  NTSTATUS v3; // esi
  int ThreadSessionId; // ebx

  v3 = PsLookupThreadByThreadId(a1, a2);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  ThreadSessionId = PsGetThreadSessionId((__int64)*a2);
  if ( ThreadSessionId == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    return (unsigned int)v3;
  }
  ObfDereferenceObject(*a2);
  return 3221225473LL;
}
