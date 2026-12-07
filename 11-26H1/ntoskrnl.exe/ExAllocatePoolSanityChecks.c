/*
 * XREFs of ExAllocatePoolSanityChecks
 * Callers:
 *     VfHandlePoolAlloc
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall ExAllocatePoolSanityChecks(int a1, ULONG_PTR a2, _DWORD *a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // r10
  __int64 v6; // rsi
  unsigned int i; // r8d
  unsigned int v10; // edx
  __int64 result; // rax
  ULONG_PTR v12; // rdx

  v4 = (unsigned int)*a3;
  v6 = a1;
  if ( !(_DWORD)v4 )
  {
    if ( (MmVerifierData & 1) != 0 )
    {
      CarReportRuleViolationFromNt(0xC2u, 0x9BuLL, a1 & 0xFFFFFFFFFFFFFF7FuLL, a2, a4, 0, a4);
    }
    *a3 = 811884866;
    goto LABEL_20;
  }
  if ( (_DWORD)v4 == 541542722 )
  {
    if ( (MmVerifierData & 1) != 0 )
    {
      CarReportRuleViolationFromNt(0xC2u, 0x9CuLL, a1 & 0xFFFFFFFFFFFFFF7FuLL, a2, a4, 0, a4);
    }
    *a3 = 828662082;
    goto LABEL_20;
  }
  for ( i = 0; i < 4; ++i )
  {
    v10 = (unsigned int)v4 >> (8 * i);
    if ( (unsigned __int8)v10 >= 0x61u )
    {
      if ( (unsigned __int8)v10 > 0x7Au )
      {
        continue;
      }
      LOBYTE(v10) = v10 - 32;
    }
    if ( (unsigned __int8)(v10 - 48) <= 9u || (unsigned __int8)(v10 - 65) <= 0x19u )
    {
      goto LABEL_20;
    }
  }
  if ( (MmVerifierData & 1) != 0 )
  {
    CarReportRuleViolationFromNt(0xC2u, 0x9DuLL, v4, a1 & 0xFFFFFFFFFFFFFF7FuLL, a4, 0, a4);
  }
  *a3 = 845439298;
LABEL_20:
  if ( !a2 && (MmVerifierData & 1) != 0 )
  {
    CarReportRuleViolationFromNt(0xC4u, 0LL, KeGetCurrentIrql(), v6 & 0xFFFFFFFFFFFFFF7FuLL, 0LL, 0, a4);
  }
  result = KeGetCurrentIrql();
  if ( (v6 & 1) != 0 )
  {
    if ( (unsigned __int8)result > 1u )
    {
      result = (unsigned int)MmVerifierData;
      if ( (MmVerifierData & 1) != 0 )
      {
        v12 = 1LL;
        return CarReportRuleViolationFromNt(0xC4u, v12, KeGetCurrentIrql(), v6 & 0xFFFFFFFFFFFFFF7FuLL, a2, 0, a4);
      }
    }
  }
  else
  {
    v12 = 2LL;
    if ( (unsigned __int8)result > 2u )
    {
      result = (unsigned int)MmVerifierData;
      if ( (MmVerifierData & 1) != 0 )
      {
        return CarReportRuleViolationFromNt(0xC4u, v12, KeGetCurrentIrql(), v6 & 0xFFFFFFFFFFFFFF7FuLL, a2, 0, a4);
      }
    }
  }
  return result;
}
