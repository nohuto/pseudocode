/*
 * XREFs of SeReleaseImageValidationContext
 * Callers:
 *     MiDeleteControlArea
 *     MiValidateSectionUpdate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseImageValidationContext(void *a1)
{
  if ( qword_140F09B48 )
  {
    guard_dispatch_icall_no_overrides((__int64)a1);
  }
  else
  {
    ExFreePoolWithTag(a1, 0);
  }
}
