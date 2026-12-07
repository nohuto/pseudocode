/*
 * XREFs of SeCreateClientSecurityFromSubjectContextEx
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlSidDominatesForTrust
 *     SepCreateClientSecurityEx
 */

__int64 __fastcall SeCreateClientSecurityFromSubjectContextEx(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _DWORD *v4; // rbx
  unsigned __int8 *SourceSid; // rbp
  char v6; // r14
  unsigned __int8 *v11; // rcx
  int v12; // r10d
  int ClientSecurity; // edi
  BOOLEAN DominatesTrust; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_DWORD **)a1;
  SourceSid = 0LL;
  v6 = 0;
  DominatesTrust = 0;
  if ( !v4 )
  {
    v4 = *(_DWORD **)(a1 + 16);
  }
  ObfReferenceObjectWithTag(v4, 'cCeS');
  if ( *(_QWORD *)a1 )
  {
    RtlSidDominatesForTrust(
      *(PSID *)(*(_QWORD *)(a1 + 16) + 1104LL),
      *(PSID *)(*(_QWORD *)a1 + 1104LL),
      &DominatesTrust);
    if ( !DominatesTrust )
    {
      SourceSid = v11;
      v6 = 1;
    }
  }
  else
  {
    v12 = 1;
  }
  ClientSecurity = SepCreateClientSecurityEx(v4, a2, a3, v12, 0, *(_DWORD *)(a1 + 8), 1, 0LL, v6, SourceSid, a4);
  if ( ClientSecurity < 0 || !*(_BYTE *)(a4 + 8) )
  {
    ObfDereferenceObjectWithTag(v4, 'cCeS');
  }
  return (unsigned int)ClientSecurity;
}
