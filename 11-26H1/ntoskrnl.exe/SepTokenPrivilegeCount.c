/*
 * XREFs of SepTokenPrivilegeCount
 * Callers:
 *     NtQueryInformationToken
 *     SepGetTokenAccessInformationBufferSize
 *     SepRemoveDisabledGroupsAndPrivileges
 *     SeQueryInformationToken
 * Callees:
 *     <none>
 */

__int64 __fastcall SepTokenPrivilegeCount(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // r10d
  __int64 v3; // r8
  unsigned int v4; // r9d

  LODWORD(result) = 0;
  for ( i = 0; i <= 0x24; ++i )
  {
    v3 = *(_QWORD *)(a1 + 64);
    v4 = result + 1;
    if ( !_bittest64(&v3, i) )
    {
      v4 = result;
    }
    result = v4;
  }
  return result;
}
