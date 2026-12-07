/*
 * XREFs of RtlFirstFreeAce
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddResourceAttributeAce
 *     RtlpAddKnownObjectAce
 *     SddlAddAccessFilterAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 * Callees:
 *     <none>
 */

BOOLEAN RtlFirstFreeAce(PACL Acl, PVOID *FirstFree)
{
  PACL v2; // rax
  unsigned int v3; // r8d
  ACL *v4; // r10

  *FirstFree = 0LL;
  v2 = Acl + 1;
  v3 = 0;
  v4 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v3 < Acl->AceCount )
  {
    if ( v2 >= v4 )
    {
      return 0;
    }
    ++v3;
    v2 = (PACL)((char *)v2 + v2->AclSize);
  }
  if ( v2 <= v4 )
  {
    *FirstFree = v2;
  }
  return 1;
}
