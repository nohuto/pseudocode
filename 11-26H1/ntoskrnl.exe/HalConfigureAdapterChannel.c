/*
 * XREFs of HalConfigureAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalConfigureAdapterChannel(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // di
  char v8; // si
  unsigned __int64 v9; // rdx
  unsigned int v10; // ebp

  v3 = *(_QWORD *)(a1 + 368);
  if ( !*(_QWORD *)(v3 + 112) )
  {
    return 3221225474LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v8 = 0;
  if ( CurrentIrql != 15 )
  {
    v9 = *(unsigned __int8 *)(v3 + 176);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v9 )
    {
      __writecr8(v9);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 168));
    v8 = 1;
  }
  v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 64), *(unsigned int *)(a1 + 380), a2, a3);
  if ( v8 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(v3 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
