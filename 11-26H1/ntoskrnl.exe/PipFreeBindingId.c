/*
 * XREFs of PipFreeBindingId
 * Callers:
 *     PipDeleteBindingId
 *     PipDeleteBindingIds
 * Callees:
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 */

void __fastcall PipFreeBindingId(UNICODE_STRING *P)
{
  RtlFreeAnsiString(P + 1);
  ExFreePoolWithTag(P, 'SpnP');
}
