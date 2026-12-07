/*
 * XREFs of MiDeleteSubsection
 * Callers:
 *     MiDeleteControlArea
 *     MiDeleteExtendSubsections
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDeleteSubsection(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
