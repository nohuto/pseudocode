/*
 * XREFs of SeFreeCapturedObjectTypeList
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SeFreeCapturedObjectTypeList(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
