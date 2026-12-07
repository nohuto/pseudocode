/*
 * XREFs of WmipInitializeSecurity
 * Callers:
 *     WmipDriverEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCreateObjectType
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     SeCaptureSubjectContext
 */

__int64 WmipInitializeSecurity()
{
  ULONG v0; // ebx
  ACL *Pool2; // rax
  ACL *v2; // rdi
  __int64 result; // rax
  NTSTATUS Acl; // ebx
  PSID v5; // rsi
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-59h] BYREF
  _DWORD v7[3]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v8; // [rsp+3Ch] [rbp-3Dh]
  int v9; // [rsp+4Ch] [rbp-2Dh]
  int v10; // [rsp+54h] [rbp-25h]
  int v11; // [rsp+5Ch] [rbp-1Dh]
  LONG (__fastcall *v12)(__int64); // [rsp+78h] [rbp-1h]
  __int64 (__fastcall *v13)(__int64, int, ULONG *, void *, ULONG *, __int64 *, int, __int64); // [rsp+88h] [rbp+Fh]

  DestinationString = 0LL;
  v0 = 4
     * (*((unsigned __int8 *)SeLocalSystemSid + 1)
      + *((unsigned __int8 *)SeAliasAdminsSid + 1)
      + *((unsigned __int8 *)SeAliasUsersSid + 1)
      + *((unsigned __int8 *)SeExports->SeLocalServiceSid + 1)
      + *((unsigned __int8 *)SeExports->SeNetworkServiceSid + 1))
     + 116;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v0, 'pimW');
  v2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Acl = RtlCreateAcl(Pool2, v0, 2u);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlAddAccessAllowedAce(v2, 2u, 0x1FFFFFu, SeLocalSystemSid);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlAddAccessAllowedAce(v2, 2u, 0x800u, SeAliasUsersSid);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlAddAccessAllowedAce(v2, 2u, 0x11FFFFFu, SeAliasAdminsSid);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlAddAccessAllowedAce(v2, 2u, 0x1FFFFFu, SeExports->SeLocalServiceSid);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlAddAccessAllowedAce(v2, 2u, 0x1FFFFFu, SeExports->SeNetworkServiceSid);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  WmipDefaultAccessSd = (__int64)&WmipDefaultAccessSecurityDescriptor;
  RtlCreateSecurityDescriptor(&WmipDefaultAccessSecurityDescriptor, 1u);
  Acl = RtlSetDaclSecurityDescriptor(&WmipDefaultAccessSecurityDescriptor, 1u, v2, 0);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  v5 = SeAliasAdminsSid;
  Acl = RtlSetOwnerSecurityDescriptor(&WmipDefaultAccessSecurityDescriptor, SeAliasAdminsSid, 0);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  Acl = RtlSetGroupSecurityDescriptor(&WmipDefaultAccessSecurityDescriptor, v5, 0);
  if ( Acl < 0 )
  {
    goto LABEL_13;
  }
  SeCaptureSubjectContext(&WmipSystemSubjectContext);
  memset_0(v7, 0, 0x78uLL);
  LOWORD(v7[0]) = 120;
  v13 = WmipSecurityMethod;
  v7[2] = 256;
  v12 = WmipDeleteMethod;
  v8 = WmipGenericMapping;
  v9 = 2039807;
  BYTE2(v7[0]) = 8;
  v10 = 512;
  v11 = 168;
  RtlInitUnicodeString(&DestinationString, L"WmiGuid");
  result = ObCreateObjectType(&DestinationString, v7, 0LL, &WmipGuidObjectType);
  Acl = result;
  if ( (int)result < 0 )
  {
LABEL_13:
    ExFreePoolWithTag(v2, 0);
    result = (unsigned int)Acl;
    WmipDefaultAccessSd = 0LL;
  }
  return result;
}
