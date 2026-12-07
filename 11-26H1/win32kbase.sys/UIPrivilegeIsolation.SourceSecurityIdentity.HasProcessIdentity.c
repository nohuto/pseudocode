/*
 * XREFs of ?HasProcessIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity(
        UIPrivilegeIsolation::SourceSecurityIdentity *this)
{
  int v1; // eax
  char v2; // cl

  v1 = *((_DWORD *)this + 4);
  v2 = 1;
  if ( v1 != 1 )
  {
    return (unsigned int)(v1 - 2) <= 1;
  }
  return v2;
}
