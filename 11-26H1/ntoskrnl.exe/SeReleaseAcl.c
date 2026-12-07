/*
 * XREFs of SeReleaseAcl
 * Callers:
 *     NtCreateTokenEx
 *     NtSetInformationToken
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseAcl(void *a1, unsigned __int8 a2)
{
  if ( a2 <= 1u )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
