/*
 * XREFs of HalpAddAdapterToSystemList
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpAddAdapterToSystemList(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v6; // rcx
  __int64 result; // rax

  v4 = *(unsigned __int8 *)(a1 + 176);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)v4 )
  {
    __writecr8(v4);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
  v6 = *(_QWORD **)(a1 + 24);
  if ( *v6 != a1 + 16 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 472) = v6;
  *(_QWORD *)(a2 + 464) = a1 + 16;
  *v6 = a2 + 464;
  *(_QWORD *)(a1 + 24) = a2 + 464;
  KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 168));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
