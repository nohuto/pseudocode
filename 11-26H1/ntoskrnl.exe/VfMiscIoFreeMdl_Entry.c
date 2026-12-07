/*
 * XREFs of VfMiscIoFreeMdl_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfMiscCheckKernelAddress
 */

char __fastcall VfMiscIoFreeMdl_Entry(unsigned __int64 *a1)
{
  ULONG_PTR v2; // r8
  char result; // al

  VfMiscCheckKernelAddress(a1[1], *(unsigned __int16 *)(a1[1] + 8), *a1);
  v2 = a1[1];
  result = *(_WORD *)(v2 + 10) & 0x11;
  if ( result == 1 )
  {
    return CarReportRuleViolationFromNt(196, 184LL, v2, *(__int16 *)(v2 + 10), 0LL, 0xBu, *a1);
  }
  return result;
}
