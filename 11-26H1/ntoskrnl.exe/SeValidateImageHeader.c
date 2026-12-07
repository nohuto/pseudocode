/*
 * XREFs of SeValidateImageHeader
 * Callers:
 *     MiValidateImageHeader
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     SepScheduleImageVerificationCallbacks
 */

__int64 __fastcall SeValidateImageHeader(__int64 a1)
{
  if ( qword_140F09B00 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return (unsigned int)-1073740760;
  }
}
