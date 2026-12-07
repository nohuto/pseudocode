/*
 * XREFs of RtlCreateAcl
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     AdtpBuildAccessReasonAuditStringInternal
 *     BiCreateKeySecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ExpKeyedEventInitialization
 *     ExpPlCreateSD
 *     IopApplySystemPartitionProt
 *     IopCreateSecurityDescriptorPerType
 *     IopCreateUmdfDirectory
 *     MiCreateMemoryEventSD
 *     MiGetPagingFileHandle
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObInitSystem
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEventInternal
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateNotificationName
 *     PopUmpoInitializeChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateNotificationChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     PspSessionObjectCreate
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpComputeMergedAcl2
 *     RtlpCreateServerAcl
 *     RtlpNewSecurityObject
 *     RtlpSysVolCreateSecurityDescriptor
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepAppendAceToTokenDefaultDacl
 *     SepConstructMandatoryAccessControlList
 *     SepInitializationPhase1
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SepSetProcessTrustLabelAceForToken
 *     SshpAlpcInitialize
 *     sub_140A18530
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     memset_0
 */

NTSTATUS __stdcall RtlCreateAcl(PACL Acl, ULONG AclLength, ULONG AclRevision)
{
  __int16 v3; // bx
  UCHAR v4; // si
  NTSTATUS result; // eax

  v3 = AclLength;
  v4 = AclRevision;
  if ( AclLength < 8 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( AclRevision - 2 > 2 || AclLength > 0xFFFC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(Acl, 0, AclLength);
  Acl->AclRevision = v4;
  result = 0;
  Acl->Sbz1 = 0;
  *(_DWORD *)&Acl->AceCount = 0;
  Acl->AclSize = v3 & 0xFFFC;
  return result;
}
