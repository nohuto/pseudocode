/*
 * XREFs of ExFreePoolSanityChecks
 * Callers:
 *     VerifierExFreePool
 *     VerifierExFreePoolWithTag
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExIsSpecialPoolAddress
 *     KevSkipVerification
 *     MmDeterminePoolType
 *     MmIsUserAddress
 */

__int64 __fastcall ExFreePoolSanityChecks(ULONG_PTR a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  __int64 v6; // rdx

  result = KevSkipVerification();
  if ( !(_DWORD)result )
  {
    if ( MmIsUserAddress((const void *)a1) )
    {
      CarReportRuleViolationFromNt(196, 16LL, a1, 0LL, 0LL, 0, a2);
    }
    if ( !ExpSpecialAllocations || (result = ExIsSpecialPoolAddress(a1), !(_DWORD)result) )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( (a1 & 0xFFF) == 0 )
      {
        result = MmDeterminePoolType(a1);
        if ( (result & 0x100) != 0 )
        {
          if ( CurrentIrql > 1u )
          {
            return CarReportRuleViolationFromNt(196, 17LL, CurrentIrql, 1uLL, a1, 0, a2);
          }
        }
        else if ( CurrentIrql > 2u )
        {
          return CarReportRuleViolationFromNt(196, 18LL, CurrentIrql, 0LL, a1, 0, a2);
        }
        return result;
      }
      if ( (a1 & 0xF) != 0 )
      {
        CarReportRuleViolationFromNt(196, 22LL, 0x2591uLL, a1, 0LL, 0, a2);
      }
      if ( (*(_BYTE *)(a1 - 13) & 3) == 0 )
      {
        CarReportRuleViolationFromNt(196, 19LL, 0x259FuLL, a1 - 16, *(unsigned int *)(a1 - 16), 0, a2);
      }
      result = *(unsigned __int8 *)(a1 - 13);
      if ( (result & 1) != 0 )
      {
        if ( CurrentIrql <= 1u )
        {
          goto LABEL_22;
        }
        v6 = 17LL;
      }
      else
      {
        if ( CurrentIrql <= 2u )
        {
          goto LABEL_22;
        }
        v6 = 18LL;
      }
      result = CarReportRuleViolationFromNt(196, v6, CurrentIrql, *(_BYTE *)(a1 - 13) & 3, a1, 0, a2);
LABEL_22:
      if ( (*(_BYTE *)(a1 - 13) & 2) == 0 )
      {
        return CarReportRuleViolationFromNt(196, 20LL, 0x25C2uLL, a1 - 16, 0LL, 0, a2);
      }
    }
  }
  return result;
}
