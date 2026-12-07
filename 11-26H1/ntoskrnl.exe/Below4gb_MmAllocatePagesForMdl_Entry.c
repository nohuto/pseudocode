/*
 * XREFs of Below4gb_MmAllocatePagesForMdl_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall Below4gb_MmAllocatePagesForMdl_Entry(unsigned __int64 *a1)
{
  ULONG_PTR v1; // r8
  __int64 result; // rax

  v1 = a1[3];
  result = 0x100000000LL;
  if ( v1 < 0x100000000LL )
  {
    return CarReportRuleViolationFromNt(196, 321LL, v1, a1[1], 0LL, 0x1Au, *a1);
  }
  return result;
}
