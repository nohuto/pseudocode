/*
 * XREFs of SshpIterateParentBlockers
 * Callers:
 *     SleepstudyHelperBlockerActiveReference
 *     SshpBlockerActiveDereference
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     SshpBlockerActiveReferenceOperationCallback
 */

void __fastcall SshpIterateParentBlockers(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  PKSPIN_LOCK v5; // rdi
  PKSPIN_LOCK v6; // rbx
  char v7; // bp
  PKSPIN_LOCK v8; // r14
  char active; // al
  PKSPIN_LOCK *v10; // rcx
  KSPIN_LOCK *v11; // r14
  __int64 v12; // rdx

  v5 = SpinLock;
  v6 = 0LL;
  v7 = 1;
  do
  {
    v8 = v6;
    v6 = v5;
    if ( v5 != SpinLock )
    {
      KeAcquireSpinLockRaiseToDpc(v5);
    }
    active = SshpBlockerActiveReferenceOperationCallback(v5, 1, a3);
    v10 = (PKSPIN_LOCK *)(v5 + 37);
    v5 = (PKSPIN_LOCK)v5[37];
    *v10 = v8;
  }
  while ( active && v5 );
  do
  {
    v11 = (KSPIN_LOCK *)v6[37];
    v6[37] = (KSPIN_LOCK)v5;
    v5 = v6;
    if ( v7 )
    {
      v7 = SshpBlockerActiveReferenceOperationCallback(v6, 0, a3);
    }
    if ( v6 != SpinLock )
    {
      KxReleaseSpinLock(v6);
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(2uLL);
    }
    v6 = v11;
  }
  while ( v11 );
}
