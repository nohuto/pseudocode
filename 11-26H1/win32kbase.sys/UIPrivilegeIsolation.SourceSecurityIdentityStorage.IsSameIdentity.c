/*
 * XREFs of ?IsSameIdentity@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NAEBU12@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsSameIdentity(
        UIPrivilegeIsolation::SourceSecurityIdentityStorage *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)this - *(_QWORD *)a2;
  if ( *(_QWORD *)this == *(_QWORD *)a2 )
  {
    v2 = *((_QWORD *)this + 1) - *((_QWORD *)a2 + 1);
    if ( !v2 )
    {
      v2 = *((unsigned int *)this + 4) - (unsigned __int64)*((unsigned int *)a2 + 4);
    }
  }
  return v2 == 0;
}
