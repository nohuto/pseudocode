/*
 * XREFs of IommuDevicePowerChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExWaitForRundownProtectionRelease
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IommuDevicePowerChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rsi
  char v5; // bp
  unsigned __int8 CurrentIrql; // bl

  if ( a3 )
  {
    guard_dispatch_icall_no_overrides(
      *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL),
      *(unsigned int *)(a2 + 60));
    v4 = 0LL;
  }
  else
  {
    v4 = 1LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      v5 = 0;
      CurrentIrql = 0;
    }
    else
    {
      v5 = 1;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 64));
    if ( v5 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  _InterlockedExchange64((volatile __int64 *)(a2 + 64), v4);
  return 0LL;
}
