/*
 * XREFs of TcpCreateEndpointSoSecurityDescriptor
 * Callers:
 *     TcpStartEndpointModule
 * Callees:
 *     TcpDestroyEndpointSoSecurityDescriptor
 */

__int64 TcpCreateEndpointSoSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r14
  PSID SeAliasAdminsSid; // rdi
  PSID SeLocalSystemSid; // rsi
  PSID SeNetworkServiceSid; // rbp
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  _ACL *v9; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  TcpEndpointSoDacl = 0LL;
  ExtendedParameters = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&TcpEndpointSoSecurityDescriptor, 1u);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  v5 = RtlLengthSid(SeLocalServiceSid);
  v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
  v7 = RtlLengthSid(SeLocalSystemSid) + v6;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = RtlLengthSid(SeAliasAdminsSid) + 40 + v7;
  v9 = (_ACL *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v8, 'EpcT', &ExtendedParameters, 1u);
  TcpEndpointSoDacl = v9;
  if ( !v9 )
  {
    SecurityDescriptor = STATUS_INSUFFICIENT_RESOURCES;
LABEL_10:
    TcpDestroyEndpointSoSecurityDescriptor();
    return (unsigned int)SecurityDescriptor;
  }
  SecurityDescriptor = RtlCreateAcl(v9, v8, 2u);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeAliasAdminsSid);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  SecurityDescriptor = RtlSetDaclSecurityDescriptor(&TcpEndpointSoSecurityDescriptor, 1u, TcpEndpointSoDacl, 0);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_10;
  }
  return (unsigned int)SecurityDescriptor;
}
