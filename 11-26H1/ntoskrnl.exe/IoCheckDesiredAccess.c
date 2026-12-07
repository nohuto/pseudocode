/*
 * XREFs of IoCheckDesiredAccess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoCheckDesiredAccess(PACCESS_MASK DesiredAccess, ACCESS_MASK GrantedAccess)
{
  ACCESS_MASK v2; // r8d

  v2 = *DesiredAccess;
  if ( (*DesiredAccess & 0x80000000) != 0 )
  {
    v2 |= *((_DWORD *)IoFileObjectType + 19);
  }
  if ( (v2 & 0x40000000) != 0 )
  {
    v2 |= *((_DWORD *)IoFileObjectType + 20);
  }
  if ( (v2 & 0x20000000) != 0 )
  {
    v2 |= *((_DWORD *)IoFileObjectType + 21);
  }
  if ( (v2 & 0x10000000) != 0 )
  {
    v2 |= *((_DWORD *)IoFileObjectType + 22);
  }
  *DesiredAccess = v2 & 0xFFFFFFF;
  return (v2 & ~GrantedAccess & 0xFFFFFFF) != 0 ? 0xC0000022 : 0;
}
