/*
 * XREFs of PfpCreateEventInternal
 * Callers:
 *     PfpCreateEvent
 *     PfpScenCtxStart
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObReferenceObjectByHandle
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     ZwClose
 *     ZwCreateEvent
 */

__int64 __fastcall PfpCreateEventInternal(UNICODE_STRING *a1, EVENT_TYPE a2, ULONG a3, PVOID *a4)
{
  int Acl; // ebx
  ULONG v9; // ebx
  ULONG v10; // ebx
  ACL *Pool2; // rax
  ACL *v12; // rdi
  HANDLE EventHandle; // [rsp+30h] [rbp-49h] BYREF
  PVOID Object; // [rsp+38h] [rbp-41h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+60h] [rbp-19h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF

  v17 = 0LL;
  EventHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl >= 0 )
  {
    v9 = RtlLengthSid(SeAliasAdminsSid);
    v10 = RtlLengthSid(SeLocalSystemSid) + 32 + v9;
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'lcaD');
    v12 = Pool2;
    if ( Pool2 )
    {
      Acl = RtlCreateAcl(Pool2, v10, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlpAddKnownAce(v12, 2u, 0, 2031619, (unsigned __int8 *)SeAliasAdminsSid, 0);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v12, 2u, 0, 2031619, (unsigned __int8 *)SeLocalSystemSid, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
            if ( Acl >= 0 )
            {
              ObjectAttributes.Attributes = a3;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.ObjectName = a1;
              ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
              ObjectAttributes.SecurityQualityOfService = 0LL;
              Acl = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, a2, 0);
              if ( Acl >= 0 )
              {
                Object = 0LL;
                Acl = ObReferenceObjectByHandle(
                        EventHandle,
                        0x1F0003u,
                        (POBJECT_TYPE)ExEventObjectType,
                        0,
                        &Object,
                        0LL);
                *a4 = Object;
                if ( Acl >= 0 )
                {
                  Acl = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      Acl = -1073741670;
    }
    if ( EventHandle )
    {
      ZwClose(EventHandle);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  return (unsigned int)Acl;
}
