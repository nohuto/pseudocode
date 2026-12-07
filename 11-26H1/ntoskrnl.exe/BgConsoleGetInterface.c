/*
 * XREFs of BgConsoleGetInterface
 * Callers:
 *     BcpDisplayEarlyBugCheckScreen
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 (__fastcall **BgConsoleGetInterface())()
{
  __int64 (__fastcall **v0)(); // rbx
  __int64 (__fastcall **v1)(); // rcx

  v0 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF4910 & 1) != 0 )
  {
    v1 = BgpConsoleInterface;
    if ( !qword_140EF49B8 )
    {
      v1 = 0LL;
    }
    v0 = v1;
  }
  BgpFwReleaseLock();
  return v0;
}
