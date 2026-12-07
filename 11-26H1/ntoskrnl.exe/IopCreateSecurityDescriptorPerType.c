/*
 * XREFs of IopCreateSecurityDescriptorPerType
 * Callers:
 *     IopCreateDefaultDeviceSecurityDescriptor
 * Callees:
 *     ExAllocatePool2
 *     Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline
 *     RtlAddMandatoryAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 */

NTSTATUS __fastcall IopCreateSecurityDescriptorPerType(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        int a2,
        ACL **a3,
        int *a4)
{
  char v4; // di
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  ACL *v13; // rbx
  NTSTATUS result; // eax
  ULONG v15; // r15d
  ACL *Pool2; // rax
  ACL *v17; // rbp
  int v18; // edx

  v4 = 0;
  v8 = a2 - 1;
  if ( !v8 )
  {
    v13 = SePublicDefaultDacl;
    goto LABEL_16;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = SePublicDefaultUnrestrictedDacl;
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = SePublicOpenDacl;
    goto LABEL_13;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = SePublicOpenUnrestrictedDacl;
LABEL_13:
    v4 = 1;
    goto LABEL_16;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 1 || !(unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v13 = SePublicDefaultUnrestrictedAppContainerDacl;
  }
  else
  {
    v13 = SeSystemDefaultDacl;
  }
LABEL_16:
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( v4 == 1 )
  {
    v15 = (unsigned __int16)(4 * (*((unsigned __int8 *)SeLowMandatorySid + 1) + 6));
    Pool2 = (ACL *)ExAllocatePool2(
                     POOL_FLAG_PAGED,
                     (unsigned __int16)(4 * (*((unsigned __int8 *)SeLowMandatorySid + 1) + 6)),
                     'eSoI');
    v17 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    RtlCreateAcl(Pool2, v15, 2u);
    RtlAddMandatoryAce(v17, 2u, 0, SeLowMandatorySid, 0x11u, 1u);
    RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v17, 0);
    *a3 = v17;
  }
  result = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v13, 0);
  if ( a4 )
  {
    v18 = *a4;
    *a4 |= 4u;
    if ( v4 )
    {
      *a4 = v18 | 0x14;
    }
  }
  return result;
}
