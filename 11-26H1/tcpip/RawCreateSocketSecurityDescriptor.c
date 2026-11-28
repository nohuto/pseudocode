/*
 * XREFs of RawCreateSocketSecurityDescriptor @ 0x14016E054
 * Callers:
 *     RawStartEndpointModule @ 0x14016E440 (RawStartEndpointModule.c)
 * Callees:
 *     <none>
 */

__int64 RawCreateSocketSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r14
  PSID Sid; // rdi
  PSID SeLocalSystemSid; // rsi
  PSID SeNetworkServiceSid; // rbp
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *Pool3; // rax
  __int128 v11[4]; // [rsp+30h] [rbp-48h] BYREF

  Dacl = 0LL;
  v11[0] = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&unk_1402308E0, 1u);
  if ( SecurityDescriptor >= 0 )
  {
    SeLocalServiceSid = SeExports->SeLocalServiceSid;
    Sid = SeExports->SeAliasAdminsSid;
    SeLocalSystemSid = SeExports->SeLocalSystemSid;
    SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
    v5 = RtlLengthSid(SeLocalServiceSid);
    v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
    v7 = RtlLengthSid(SeLocalSystemSid) + v6;
    v11[0] = 1uLL;
    v8 = RtlLengthSid(Sid) + 40 + v7;
    Pool3 = (ACL *)ExAllocatePool3(64LL, v8, 1095000402LL, v11, 1);
    Dacl = Pool3;
    if ( !Pool3 )
    {
      SecurityDescriptor = -1073741670;
      goto LABEL_11;
    }
    SecurityDescriptor = RtlCreateAcl(Pool3, v8, 2u);
    if ( SecurityDescriptor >= 0 )
    {
      SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, Sid);
      if ( SecurityDescriptor >= 0 )
      {
        SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
        if ( SecurityDescriptor >= 0 )
        {
          SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
          if ( SecurityDescriptor >= 0 )
          {
            SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
            if ( SecurityDescriptor >= 0 )
            {
              SecurityDescriptor = RtlSetDaclSecurityDescriptor(&unk_1402308E0, 1u, Dacl, 0);
              if ( SecurityDescriptor >= 0 )
                return (unsigned int)SecurityDescriptor;
            }
          }
        }
      }
    }
  }
  Pool3 = Dacl;
LABEL_11:
  if ( Pool3 )
    ExFreePoolWithTag(Pool3, 0);
  return (unsigned int)SecurityDescriptor;
}
