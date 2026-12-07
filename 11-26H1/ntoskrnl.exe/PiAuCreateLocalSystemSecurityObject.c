/*
 * XREFs of PiAuCreateLocalSystemSecurityObject
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlAddAccessAllowedAceEx
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall PiAuCreateLocalSystemSecurityObject(PSID *a1)
{
  unsigned __int8 *v2; // rax
  ULONG v3; // ebx
  ACL *Pool2; // rax
  ACL *v5; // rsi
  NTSTATUS Acl; // ebx
  void *v7; // rdi
  ULONG v8; // eax
  PVOID v9; // rax
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  ULONG BufferLength; // [rsp+80h] [rbp+20h] BYREF

  v12 = 0LL;
  v2 = (unsigned __int8 *)*a1;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v3 = 4 * v2[1] + 24;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'GpnP');
  v5 = Pool2;
  if ( Pool2 )
  {
    v7 = 0LL;
    Acl = RtlCreateAcl(Pool2, v3, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAceEx(v5, 2u, 0, 0xF0000u, *a1);
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, *a1, 0);
            if ( Acl >= 0 )
            {
              Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, *a1, 0);
              if ( Acl >= 0 )
              {
                if ( RtlValidSecurityDescriptor(SecurityDescriptor)
                  && (v8 = RtlLengthSecurityDescriptor(SecurityDescriptor), BufferLength = v8, v8 >= 0x28) )
                {
                  v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'GpnP');
                  v7 = v9;
                  if ( v9 )
                  {
                    Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v9, &BufferLength);
                    if ( Acl >= 0 )
                    {
                      PiAuLocalSystemSecurityObject = v7;
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    Acl = STATUS_INSUFFICIENT_RESOURCES;
                  }
                }
                else
                {
                  Acl = STATUS_INTERNAL_ERROR;
                }
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v5, 'GpnP');
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'GpnP');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
