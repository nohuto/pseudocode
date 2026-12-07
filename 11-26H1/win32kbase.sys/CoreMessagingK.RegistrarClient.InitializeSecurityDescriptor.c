/*
 * XREFs of ?InitializeSecurityDescriptor@RegistrarClient@CoreMessagingK@@CAJPEAU_SECURITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 * Callees:
 *     ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::InitializeSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  _ACL *v2; // rdi
  ULONG v3; // ebx
  _ACL *Pool2; // rax
  _ACL *v5; // rsi
  NTSTATUS Acl; // ebx

  v2 = 0LL;
  v3 = RtlLengthSid(&unk_14026A0E0) + 20;
  Pool2 = (_ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'DSMC');
  v5 = Pool2;
  if ( Pool2 )
  {
    v2 = Pool2;
    Acl = RtlCreateAcl(Pool2, v3, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v5, 2u, 1u, &unk_14026A0E0);
      if ( Acl >= 0 )
      {
        Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
        if ( Acl >= 0 )
        {
          Acl = 0;
          v2 = 0LL;
        }
      }
    }
  }
  else
  {
    Acl = STATUS_NO_MEMORY;
  }
  CoreMessagingK::Runtime::Free(v2, 0x44534D43u);
  return (unsigned int)Acl;
}
