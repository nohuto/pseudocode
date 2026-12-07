/*
 * XREFs of KeConnectInterruptForHal
 * Callers:
 *     HalpCreateInterrupt
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeConnectInterruptForHal(__int64 a1)
{
  __int64 v1; // r11
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  *(_BYTE *)(v1 + 95) = 1;
  KeGetCurrentPrcb()->InterruptObject[*(unsigned int *)(v1 + 88)] = (void *)v1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
