/*
 * XREFs of IopCreateDefaultDeviceSecurityDescriptor
 * Callers:
 *     IoCreateDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     ExAllocatePool2
 *     Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline
 *     IopCreateSecurityDescriptorPerType
 *     memmove
 *     RtlCreateSecurityDescriptor
 *     RtlGetNtProductType
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 */

void *__fastcall IopCreateDefaultDeviceSecurityDescriptor(
        unsigned int a1,
        int a2,
        char a3,
        void *a4,
        ACL **a5,
        ACL **a6,
        int *a7)
{
  int *v7; // rdi
  unsigned __int64 v9; // rbx
  ACL **v11; // r12
  int v12; // r15d
  USHORT AclSize; // si
  unsigned __int8 *v15; // rax
  ACL *Pool2; // rax
  ACL *v17; // r14
  bool v18; // zf
  __int64 v19; // rcx
  _NT_PRODUCT_TYPE NtProductType; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(NtProductType) = a3;
  v7 = a7;
  v9 = a1;
  if ( a7 )
  {
    *a7 = 0;
  }
  v11 = a5;
  *a5 = 0LL;
  v12 = 4;
  if ( a1 > 0x12 )
  {
    if ( a1 != 20 )
    {
      if ( a1 == 32 )
      {
        goto LABEL_9;
      }
      if ( a1 > 0x35 )
      {
        goto LABEL_10;
      }
      v19 = 0x20201000000000LL;
      if ( !_bittest64(&v19, v9) )
      {
        goto LABEL_10;
      }
    }
    goto LABEL_34;
  }
  if ( a1 == 18 )
  {
    goto LABEL_34;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      goto LABEL_9;
    }
    if ( a1 != 7 )
    {
      if ( a1 - 8 > 1 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
  }
  if ( a1 != 2 && (a2 & 1) == 0 )
  {
LABEL_34:
    if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = (a2 & 0x200000) != 0 ? 6 : 2;
LABEL_10:
      if ( IopCreateSecurityDescriptorPerType(a4, v12, a6, v7) < 0 )
      {
        return 0LL;
      }
      return a4;
    }
LABEL_9:
    v12 = 2;
    goto LABEL_10;
  }
  NtProductType = 0;
  AclSize = SePublicDefaultUnrestrictedDacl->AclSize;
  if ( !RtlGetNtProductType(&NtProductType) )
  {
    return 0LL;
  }
  if ( NtProductType == NtProductWinNt )
  {
    v15 = (unsigned __int8 *)SeInteractiveSid;
  }
  else
  {
    if ( (_DWORD)v9 != 2 )
    {
      goto LABEL_21;
    }
    v15 = (unsigned __int8 *)SeWorldSid;
  }
  AclSize += 4 * v15[1] + 16;
LABEL_21:
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, AclSize, 'eSoI');
  v17 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, SePublicDefaultUnrestrictedDacl, SePublicDefaultUnrestrictedDacl->AclSize);
    v18 = NtProductType == NtProductWinNt;
    v17->AclSize = AclSize;
    if ( v18 )
    {
      RtlpAddKnownAce(v17, 2u, 0, -1073676288, (unsigned __int8 *)SeInteractiveSid, 0);
    }
    else if ( (_DWORD)v9 == 2 )
    {
      RtlpAddKnownAce(v17, 2u, 0, 0x80000000, (unsigned __int8 *)SeWorldSid, 0);
    }
    RtlCreateSecurityDescriptor(a4, 1u);
    RtlSetDaclSecurityDescriptor(a4, 1u, v17, 0);
    if ( v7 )
    {
      *v7 |= 4u;
    }
    *v11 = v17;
    return a4;
  }
  return 0LL;
}
