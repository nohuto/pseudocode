/*
 * XREFs of KiCheckForSListAddress
 * Callers:
 *     KiHvInterruptDispatchTrap
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiPageFaultDispatchTrap
 *     KiRollbackSlistPops
 *     KiSwInterruptDispatchTrap
 *     KiVirtualizationExceptionDispatchTrap
 *     KiVmbusInterrupt0DispatchTrap
 *     KiVmbusInterrupt1DispatchTrap
 *     KiVmbusInterrupt2DispatchTrap
 *     KiVmbusInterrupt3DispatchTrap
 * Callees:
 *     <none>
 */

__int64 (*__fastcall KiCheckForSListAddress(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  unsigned __int64 v2; // rdx

  result = (__int64 (*)(void))*(unsigned __int16 *)(a1 + 368);
  v2 = *(_QWORD *)(a1 + 360);
  if ( (_WORD)result == 51 )
  {
    result = (__int64 (*)(void))qword_140FC25B8;
    if ( v2 > qword_140FC25B8 && v2 <= qword_140FC25A8 )
    {
      *(_QWORD *)(a1 + 360) = qword_140FC25B8;
    }
  }
  else if ( (_WORD)result == 16 )
  {
    result = ExpInterlockedPopEntrySListResume;
    if ( v2 > (unsigned __int64)ExpInterlockedPopEntrySListResume )
    {
      result = (__int64 (*)(void))&ExpInterlockedPopEntrySListEnd;
      if ( v2 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
      {
        *(_QWORD *)(a1 + 48) |= 0x10000uLL;
      }
    }
  }
  return result;
}
