/*
 * XREFs of ?IsSameEffectiveIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NAEBV12@@Z
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

char __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::IsSameEffectiveIdentity(
        UIPrivilegeIsolation::SourceSecurityIdentity *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2)
{
  int v2; // eax
  char v3; // r8
  char v4; // r9
  int v5; // eax
  char v6; // al

  v2 = *((_DWORD *)this + 4);
  v3 = 1;
  v4 = v2 == 1 || (unsigned int)(v2 - 2) <= 1;
  v5 = *((_DWORD *)a2 + 4);
  v6 = v5 == 1 || (unsigned int)(v5 - 2) <= 1;
  if ( v4 != v6 )
  {
    return 0;
  }
  if ( v4
    && (*(_DWORD *)this != *(_DWORD *)a2
     || *((_DWORD *)this + 1) != *((_DWORD *)a2 + 1)
     || *((_DWORD *)this + 2) != *((_DWORD *)a2 + 2)
     || *((_BYTE *)this + 12) != *((_BYTE *)a2 + 12)) )
  {
    return 0;
  }
  return v3;
}
