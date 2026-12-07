/*
 * XREFs of HalpCmciResetStateAMD
 * Callers:
 *     HalpCmciHandler
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpCmciResetStateAMD(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  HalpCmciSetProcessorConfigAMD(a1, 1, v2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
