/*
 * XREFs of ExpKeyedEventInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCreateObjectType
 *     ObReferenceObjectByHandle
 *     RtlAddAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     ZwClose
 *     ZwCreateKeyedEvent
 */

int ExpKeyedEventInitialization()
{
  int result; // eax
  ULONG v1; // edi
  ACL *Pool2; // rax
  ACL *v3; // rbx
  NTSTATUS Acl; // edi
  ACL *v5; // rcx
  ULONG v6; // esi
  ACL *v7; // rax
  ACL *v8; // rdi
  NTSTATUS v9; // esi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v13; // [rsp+90h] [rbp-70h]
  _DWORD v14[9]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+C4h] [rbp-3Ch]
  int v16; // [rsp+CCh] [rbp-34h]
  HANDLE KeyedEventHandle; // [rsp+150h] [rbp+50h] BYREF
  PVOID Object; // [rsp+158h] [rbp+58h] BYREF

  DestinationString = 0LL;
  memset_0(v14, 0, 0x78uLL);
  v13 = 0LL;
  KeyedEventHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  RtlInitUnicodeString(&DestinationString, L"KeyedEvent");
  LOWORD(v14[0]) = 120;
  v14[7] = 983043;
  v14[6] = 983043;
  v14[2] = 0;
  v15 = 1LL;
  v14[3] = 131073;
  v14[4] = 131074;
  v14[5] = 0x20000;
  v16 = 0;
  BYTE2(v14[0]) = 4;
  result = ObCreateObjectType(&DestinationString, v14, 0LL, &ExpKeyedEventObjectType);
  if ( result >= 0 )
  {
    result = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( result >= 0 )
    {
      v1 = 4
         * (*((unsigned __int8 *)SeLocalSystemSid + 1)
          + *((unsigned __int8 *)SeAliasAdminsSid + 1)
          + *((unsigned __int8 *)SeWorldSid + 1))
         + 68;
      Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'lcaD');
      v3 = Pool2;
      if ( !Pool2 )
      {
        return -1073741670;
      }
      Acl = RtlCreateAcl(Pool2, v1, 2u);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0x20003u, SeWorldSid);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0xF0003u, SeAliasAdminsSid);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0xF0003u, SeLocalSystemSid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v3, 0), Acl < 0) )
      {
LABEL_10:
        v5 = v3;
LABEL_6:
        ExFreePoolWithTag(v5, 0);
        return Acl;
      }
      v6 = 4 * *((unsigned __int8 *)SeLowMandatorySid + 1) + 28;
      v7 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'lcaD');
      v8 = v7;
      if ( !v7 )
      {
        Acl = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_10;
      }
      v9 = RtlCreateAcl(v7, v6, 2u);
      if ( v9 < 0
        || (v9 = RtlAddMandatoryAce(v8, 2u, 0, SeLowMandatorySid, 0x11u, 1u), v9 < 0)
        || (v9 = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v8, 0), v9 < 0) )
      {
        ExFreePoolWithTag(v3, 0);
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\CritSecOutOfMemoryEvent");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
        ObjectAttributes.Attributes = OBJ_PERMANENT;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v9 = ZwCreateKeyedEvent(&KeyedEventHandle, 0xF0003u, &ObjectAttributes, 0);
        ExFreePoolWithTag(v3, 0);
        ExFreePoolWithTag(v8, 0);
        if ( v9 >= 0 )
        {
          Object = 0LL;
          v9 = ObReferenceObjectByHandle(KeyedEventHandle, 0xF0003u, ExpKeyedEventObjectType, 0, &Object, 0LL);
          ExpCritSecOutOfMemoryEvent = (__int64)Object;
          ZwClose(KeyedEventHandle);
        }
      }
      return v9;
    }
  }
  return result;
}
