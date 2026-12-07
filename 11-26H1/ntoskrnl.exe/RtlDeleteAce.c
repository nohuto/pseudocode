/*
 * XREFs of RtlDeleteAce
 * Callers:
 *     SepRemoveAceFromTokenDefaultDacl
 * Callees:
 *     RtlpDeleteData
 *     RtlValidAcl
 */

NTSTATUS __stdcall RtlDeleteAce(PACL Acl, ULONG AceIndex)
{
  ULONG AceCount; // r10d
  PACL v5; // rcx
  ULONG v6; // r8d
  PACL v7; // rdx
  ACL *v8; // r9
  int v9; // r8d

  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AceCount = Acl->AceCount;
  if ( AceIndex >= AceCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = Acl + 1;
  v6 = 0;
  v7 = Acl + 1;
  v8 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v6 < AceCount )
  {
    if ( v7 >= v8 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v6;
    v7 = (PACL)((char *)v7 + v7->AclSize);
  }
  v9 = 0;
  if ( v7 <= v8 )
  {
    v9 = (int)v7;
  }
  for ( ; AceIndex; --AceIndex )
  {
    v5 = (PACL)((char *)v5 + v5->AclSize);
  }
  RtlpDeleteData((__int64)v5, v5->AclSize, v9 - (_DWORD)v5);
  --Acl->AceCount;
  return 0;
}
