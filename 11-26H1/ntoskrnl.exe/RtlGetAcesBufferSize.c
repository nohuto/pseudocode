/*
 * XREFs of RtlGetAcesBufferSize
 * Callers:
 *     PiDevCfgGetKeySecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlGetAcesBufferSize(PACL Acl, PULONG AcesBufferSize)
{
  unsigned int AceCount; // r10d
  PACL v3; // r9
  unsigned int v4; // ecx
  ULONG v5; // r8d
  __int64 AclSize; // rax

  if ( !Acl || !AcesBufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AceCount = Acl->AceCount;
  v3 = Acl + 1;
  v4 = 0;
  v5 = 0;
  if ( (_WORD)AceCount )
  {
    do
    {
      AclSize = v3->AclSize;
      ++v4;
      v5 += AclSize;
      v3 = (PACL)((char *)v3 + AclSize);
    }
    while ( v4 < AceCount );
  }
  *AcesBufferSize = v5;
  return 0;
}
