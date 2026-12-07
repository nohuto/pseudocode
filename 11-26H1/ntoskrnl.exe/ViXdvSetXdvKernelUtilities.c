/*
 * XREFs of ViXdvSetXdvKernelUtilities
 * Callers:
 *     ViXdvDriverLoadImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall ViXdvSetXdvKernelUtilities(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al

  result = a1;
  if ( a1 )
  {
    LOBYTE(a3) = CmStateSeparationEnabled;
    guard_dispatch_icall_no_overrides((__int64)ViUtilsForXDV, &VfRuleClasses, a3, (unsigned int)VfOptionFlags);
    return 1;
  }
  return result;
}
