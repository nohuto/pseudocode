/*
 * XREFs of BgConsoleDestroyInterface
 * Callers:
 *     BcpDisplayEarlyBugCheckScreen
 *     BgkDestroy
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpDisplayCharacterDestroyContext
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 */

void __fastcall BgConsoleDestroyInterface(__int64 (__fastcall **a1)())
{
  __int64 v2; // rcx

  BgpFwAcquireLock();
  if ( a1 == BgpConsoleInterface )
  {
    v2 = qword_140EF03C0;
    if ( qword_140EF03C0 )
    {
      if ( *(_QWORD *)(qword_140EF03C0 + 40) )
      {
        BgpDisplayCharacterDestroyContext(*(_QWORD *)(qword_140EF03C0 + 40));
        v2 = qword_140EF03C0;
      }
      BgpFwFreeMemory(v2);
      qword_140EF03C0 = 0LL;
    }
  }
  BgpFwReleaseLock();
}
