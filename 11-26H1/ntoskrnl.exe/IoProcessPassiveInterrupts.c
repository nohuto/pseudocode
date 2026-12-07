/*
 * XREFs of IoProcessPassiveInterrupts
 * Callers:
 *     KiDispatchPassiveInterrupts
 *     KiInterruptDispatchCommon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopFindPassiveInterruptBlock
 *     IopReleasePassiveInterruptBlockLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KiInsertQueueDpc
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IoProcessPassiveInterrupts(int a1)
{
  __int64 PassiveInterruptBlock; // rax
  __int64 v2; // rbx
  int v3; // eax
  unsigned __int8 CurrentIrql; // di
  bool v5; // zf

  PassiveInterruptBlock = IopFindPassiveInterruptBlock(a1);
  v2 = PassiveInterruptBlock;
  if ( PassiveInterruptBlock )
  {
    v3 = *(_DWORD *)(PassiveInterruptBlock + 32);
    if ( !v3 || v3 == 1 && !*(_BYTE *)(v2 + 28) )
    {
      guard_dispatch_icall_no_overrides(*(unsigned int *)(v2 + 24), 1LL);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 56));
    v5 = *(_BYTE *)(v2 + 64) == 0;
    *(_BYTE *)(v2 + 65) = 1;
    if ( v5 )
    {
      *(_BYTE *)(v2 + 64) = 1;
      KiInsertQueueDpc(v2 + 104, 0LL, 0LL, 0LL, 0);
    }
    IopReleasePassiveInterruptBlockLock(v2, CurrentIrql);
  }
}
