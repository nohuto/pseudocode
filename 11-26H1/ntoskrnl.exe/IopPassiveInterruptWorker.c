/*
 * XREFs of IopPassiveInterruptWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopAcquireReleaseDispatcherLock
 *     IopDereferencePassiveInterruptBlock
 *     IopReleasePassiveInterruptBlockLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiInterruptDispatchCommon
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IopPassiveInterruptWorker(char *P)
{
  int v2; // edx
  unsigned __int8 CurrentIrql; // di
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-48h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-38h] BYREF

  PreviousAffinity = 0LL;
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 1);
  if ( !P[28] )
  {
    Affinity = *(_GROUP_AFFINITY *)(P + 40);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = 12;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)P + 7);
    if ( !P[65] )
    {
      break;
    }
    P[65] = 0;
    IopReleasePassiveInterruptBlockLock((__int64)P, CurrentIrql);
    if ( *((_DWORD *)P + 8) == 1 && !P[28] )
    {
      guard_dispatch_icall_no_overrides(*((unsigned int *)P + 6), 2LL);
    }
    KiInterruptDispatchCommon(P[28] != 0, *((_DWORD *)P + 5), 1, 0LL, 0LL);
  }
  P[64] = 0;
  IopReleasePassiveInterruptBlockLock((__int64)P, CurrentIrql);
  if ( !P[28] )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 0);
  if ( !*((_DWORD *)P + 8) )
  {
    guard_dispatch_icall_no_overrides(*((unsigned int *)P + 6), 2LL);
  }
  IopDereferencePassiveInterruptBlock(P);
}
