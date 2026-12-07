/*
 * XREFs of ?IsValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NXZ
 * Callers:
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 * Callees:
 *     <none>
 */

char __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid(
        UIPrivilegeIsolation::SourceSecurityIdentityStorage *this)
{
  int v1; // r8d
  int v2; // r9d
  char v3; // dl
  bool v5; // al

  v1 = *((_DWORD *)this + 4);
  if ( (*((_BYTE *)this + 16) & 3) != 3 || (v1 & 0xFFFFFFF8) != 0 )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 3);
  v3 = 1;
  if ( v2 != 4 && (unsigned int)(v2 - 5) > 1 )
  {
    if ( (unsigned int)(v2 - 1) <= 2 )
    {
      return *(_DWORD *)this != -1;
    }
    return 0;
  }
  v5 = *(_DWORD *)this == -1 && !*((_DWORD *)this + 1) && !*((_DWORD *)this + 2);
  if ( (v1 & 4) != 0 || !v5 )
  {
    return 0;
  }
  return v3;
}
