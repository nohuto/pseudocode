/*
 * XREFs of RssCreateHashSecurityDescriptor @ 0x14028E898
 * Callers:
 *     RssStartHashModule @ 0x14028EAE0 (RssStartHashModule.c)
 * Callees:
 *     RssDestroyHashSecurityDescriptor @ 0x14026333C (RssDestroyHashSecurityDescriptor.c)
 */

__int64 RssCreateHashSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r15
  PSID Sid; // rsi
  PSID SeLocalSystemSid; // rbp
  PSID SeNetworkServiceSid; // r14
  PSID SeNullSid; // rdi
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ACL *Pool3; // rax
  __int128 v12[4]; // [rsp+30h] [rbp-48h] BYREF

  v12[0] = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&RssHashSecurityDescriptor, 1u);
  if ( SecurityDescriptor >= 0 )
  {
    SeLocalServiceSid = SeExports->SeLocalServiceSid;
    Sid = SeExports->SeAliasAdminsSid;
    SeLocalSystemSid = SeExports->SeLocalSystemSid;
    SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
    SeNullSid = SeExports->SeNullSid;
    v6 = RtlLengthSid(SeLocalServiceSid);
    v7 = RtlLengthSid(SeNetworkServiceSid) + v6;
    v8 = RtlLengthSid(SeLocalSystemSid) + v7;
    v12[0] = 1uLL;
    v9 = RtlLengthSid(Sid) + 40 + v8;
    Pool3 = (ACL *)ExAllocatePool3(64LL, v9, 1735619410LL, v12, 1);
    RssHashDacl = Pool3;
    if ( Pool3 )
    {
      SecurityDescriptor = RtlCreateAcl(Pool3, v9, 2u);
      if ( SecurityDescriptor >= 0 )
      {
        SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, Sid);
        if ( SecurityDescriptor >= 0 )
        {
          SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
          if ( SecurityDescriptor >= 0 )
          {
            SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
            if ( SecurityDescriptor >= 0 )
            {
              SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
              if ( SecurityDescriptor >= 0 )
              {
                RtlSetDaclSecurityDescriptor(&RssHashSecurityDescriptor, 1u, (PACL)RssHashDacl, 0);
                RtlSetOwnerSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0);
                SecurityDescriptor = RtlSetGroupSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0);
                if ( SecurityDescriptor >= 0 )
                  return (unsigned int)SecurityDescriptor;
              }
            }
          }
        }
      }
    }
    else
    {
      SecurityDescriptor = -1073741670;
    }
  }
  if ( RssHashDacl )
    RssDestroyHashSecurityDescriptor();
  return (unsigned int)SecurityDescriptor;
}
