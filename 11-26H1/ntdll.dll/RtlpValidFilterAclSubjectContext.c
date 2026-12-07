/*
 * XREFs of RtlpValidFilterAclSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     RtlSidDominatesForTrust
 */

NTSTATUS __fastcall RtlpValidFilterAclSubjectContext(__int64 a1, void *a2)
{
  NTSTATUS result; // eax
  unsigned int i; // r9d
  __int64 v6; // rdx
  unsigned int j; // esi
  int v8; // r8d
  BOOLEAN DominatesTrust; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h]
  unsigned __int16 v11; // [rsp+54h] [rbp+1Ch]

  result = 0;
  v10 = 0;
  v11 = 256;
  if ( a1 )
  {
    for ( i = 0; ; i = j + 1 )
    {
      v6 = a1 + 8;
      for ( j = 0; ; ++j )
      {
        if ( j >= *(unsigned __int16 *)(a1 + 4) )
        {
          return result;
        }
        if ( j >= i && *(_BYTE *)v6 == 21 )
        {
          break;
        }
        v6 += *(unsigned __int16 *)(v6 + 2);
      }
      if ( (*(_DWORD *)(v6 + 4) & 0xFF000000) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (*(_BYTE *)(v6 + 1) & 0x40) != 0 )
      {
        DominatesTrust = 0;
        if ( !a2 )
        {
          return STATUS_ACCESS_DENIED;
        }
        result = RtlSidDominatesForTrust(a2, (PSID)(v6 + 8), &DominatesTrust);
        if ( !DominatesTrust )
        {
          return STATUS_ACCESS_DENIED;
        }
      }
      else
      {
        v8 = *(_DWORD *)(v6 + 10) - v10;
        if ( !v8 )
        {
          v8 = *(unsigned __int16 *)(v6 + 14) - v11;
        }
        if ( v8 || *(_BYTE *)(v6 + 9) != 1 || *(_DWORD *)(v6 + 16) )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  return result;
}
