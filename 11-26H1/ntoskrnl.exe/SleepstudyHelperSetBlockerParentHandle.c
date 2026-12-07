/*
 * XREFs of SleepstudyHelperSetBlockerParentHandle
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpDereferenceBlocker
 */

__int64 __fastcall SleepstudyHelperSetBlockerParentHandle(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v4; // rcx
  KIRQL v5; // al
  int v6; // edx
  int v7; // ecx

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v4 = *(KSPIN_LOCK **)(a1 + 80);
  if ( v4 )
  {
    SshpDereferenceBlocker(v4, 1, 1);
  }
  *(_QWORD *)(a1 + 80) = a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
  v6 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 16) = v6 + 1;
  v7 = *(_DWORD *)(a2 + 8);
  if ( (v7 & 8) != 0 )
  {
    *(_DWORD *)(a2 + 16) = v6;
    *(_DWORD *)(a2 + 8) = v7 & 0xFFFFFFF7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a2, v5);
  return 0LL;
}
