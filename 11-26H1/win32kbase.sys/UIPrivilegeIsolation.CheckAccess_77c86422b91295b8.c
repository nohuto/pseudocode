/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 * Callers:
 *     _anonymous_namespace_::ValidateUIPI_0
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 */

char __fastcall UIPrivilegeIsolation::CheckAccess(
        UIPrivilegeIsolation *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        const struct UIPIAccessor *a3)
{
  int v3; // r8d

  v3 = *((_DWORD *)this + 4);
  if ( v3 == 1 || (unsigned int)(v3 - 2) <= 1 )
  {
    return UIPrivilegeIsolation::CheckAccess(this, a2, 0);
  }
  else
  {
    return 1;
  }
}
