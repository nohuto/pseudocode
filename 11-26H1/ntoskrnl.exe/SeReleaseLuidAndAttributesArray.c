/*
 * XREFs of SeReleaseLuidAndAttributesArray
 * Callers:
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtCreateTokenEx
 *     NtFilterToken
 *     NtPrivilegeCheck
 *     NtSetInformationToken
 *     PspDeleteCreateProcessContext
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseLuidAndAttributesArray(void *a1, unsigned __int8 a2)
{
  if ( a2 <= 1u )
  {
    if ( a1 )
    {
      ExFreePoolWithTag(a1, 0);
    }
  }
}
