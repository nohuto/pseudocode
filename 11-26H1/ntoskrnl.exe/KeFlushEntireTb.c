/*
 * XREFs of KeFlushEntireTb
 * Callers:
 *     MiRebaseDynamicRelocationRegions
 * Callees:
 *     ExFlushTb
 *     KiFlushAddressSpaceTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPreprocessFlushTb
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxFlushEntireTb
 */

__int64 KeFlushEntireTb()
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  char v2; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int8 v3; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  KiPreprocessFlushTb(1, 2, 2, &v2, &v3);
  if ( v2 )
  {
    result = KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
  }
  else
  {
    result = KxFlushEntireTb(2);
  }
  if ( ExTbFlushActive )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(0, 0LL, 2);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
