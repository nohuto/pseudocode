/*
 * XREFs of SleepstudyHelper_ComponentInactive
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpSetBlockerActive
 */

__int64 __fastcall SleepstudyHelper_ComponentInactive(PKSPIN_LOCK SpinLock)
{
  KIRQL v3; // di
  int v4; // eax
  bool v5; // zf

  if ( !SpinLock )
  {
    return 3221225485LL;
  }
  if ( SpinLock != (PKSPIN_LOCK)&SleepstudyHelperUnsupportedHandle )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v4 = *((_DWORD *)SpinLock + 2);
    if ( (v4 & 0x10) != 0 )
    {
      v5 = (*((_DWORD *)SpinLock + 5))-- == 1;
      *((_DWORD *)SpinLock + 2) = v4 & 0xFFFFFFEF;
      if ( v5 )
      {
        SshpSetBlockerActive((__int64)SpinLock, 0);
      }
    }
    KeReleaseSpinLock(SpinLock, v3);
  }
  return 0LL;
}
