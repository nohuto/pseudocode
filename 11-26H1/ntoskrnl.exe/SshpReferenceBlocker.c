/*
 * XREFs of SshpReferenceBlocker
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SshNotifySystemSessionChange
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall SshpReferenceBlocker(PKSPIN_LOCK SpinLock, int a2)
{
  KIRQL v4; // r9
  int v5; // ecx
  int v6; // eax
  int v7; // r8d

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 || (v7 = *((_DWORD *)SpinLock + 3), *((_DWORD *)SpinLock + 3) = v7 + 1, !v7) )
  {
    v5 = *((_DWORD *)SpinLock + 4);
    *((_DWORD *)SpinLock + 4) = v5 + 1;
    v6 = *((_DWORD *)SpinLock + 2);
    if ( (v6 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 4) = v5;
      *((_DWORD *)SpinLock + 2) = v6 & 0xFFFFFFF7;
    }
  }
  KeReleaseSpinLock(SpinLock, v4);
}
