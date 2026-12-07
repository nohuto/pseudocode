/*
 * XREFs of KeEnumerateProcessorDpcs
 * Callers:
 *     DbgkpLkmdSnapGlobals
 * Callees:
 *     DbgkpLkmdSnapDataEx
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall KeEnumerateProcessorDpcs(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned __int8 CurrentIrql; // di
  __int64 i; // rbx
  _QWORD *j; // rsi
  __int64 result; // rax

  v4 = KiProcessorBlock[a1];
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  for ( i = 0LL; i != 2; ++i )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(48 * i + v4 + 14544));
    for ( j = *(_QWORD **)(v4 + 48 * i + 14528); j; j = (_QWORD *)*j )
    {
      DbgkpLkmdSnapDataEx(a3, (__int64)(j - 1), 64LL, 0LL, 0LL, 0LL);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(48 * i + v4 + 14544));
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
