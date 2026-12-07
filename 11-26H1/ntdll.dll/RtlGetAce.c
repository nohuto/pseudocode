/*
 * XREFs of RtlGetAce
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     <none>
 */

NTSTATUS RtlGetAce(PACL Acl, ULONG AceIndex, PVOID *Ace)
{
  PACL v5; // r9
  ULONG i; // r8d
  ACL *v7; // rdx

  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u || AceIndex >= Acl->AceCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = Acl + 1;
  *Ace = &Acl[1];
  for ( i = 0; ; ++i )
  {
    v7 = (PACL)((char *)Acl + Acl->AclSize);
    if ( i >= AceIndex )
    {
      break;
    }
    if ( v5 >= v7 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v5 = (PACL)((char *)v5 + v5->AclSize);
    *Ace = v5;
  }
  if ( v5 >= v7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return 0;
  }
}
