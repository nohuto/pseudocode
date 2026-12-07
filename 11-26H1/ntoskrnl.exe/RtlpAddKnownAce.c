/*
 * XREFs of RtlpAddKnownAce
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     BiCreateKeySecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     LocalGetAclForString
 *     MiCreateMemoryEventSD
 *     MiGetPagingFileHandle
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEventInternal
 *     PiAuCheckTokenMembership
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateNotificationName
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateNotificationChannel
 *     PspSessionObjectCreate
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedAceEx
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAuditAccessAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlpSysVolCreateSecurityDescriptor
 *     SepCreateImpersonationTokenDacl
 *     SepInitializationPhase1
 *     sub_140A18530
 * Callees:
 *     memmove
 *     MmIsKernelAddress
 *     RtlValidAcl
 */

__int64 __fastcall RtlpAddKnownAce(PACL Acl, unsigned int a2, int a3, int a4, unsigned __int8 *Address, UCHAR a6)
{
  UCHAR v10; // al
  UCHAR AclRevision; // si
  PACL v12; // rdx
  unsigned int v13; // ecx
  ACL *v14; // r9
  PACL v15; // rcx
  __int64 v16; // rdx
  __int64 result; // rax
  int v18; // eax

  if ( !MmIsKernelAddress(Address) || !Address || (*Address & 0xF) != 1 || Address[1] > 0xFu )
  {
    return 3221225592LL;
  }
  if ( Acl->AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  v10 = a2;
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= v10 )
  {
    AclRevision = v10;
  }
  if ( (a3 & 0xFFFFFFE0) != 0 )
  {
    if ( a6 == 2 )
    {
      v18 = -224;
    }
    else
    {
      if ( a6 )
      {
        return 3221225485LL;
      }
      v18 = -64;
    }
    if ( (v18 & a3) == 0 )
    {
      goto LABEL_10;
    }
    return 3221225485LL;
  }
LABEL_10:
  if ( !RtlValidAcl(Acl) )
  {
    return 3221225591LL;
  }
  v12 = Acl + 1;
  v13 = 0;
  v14 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v13 < Acl->AceCount )
  {
    if ( v12 >= v14 )
    {
      return 3221225591LL;
    }
    ++v13;
    v12 = (PACL)((char *)v12 + v12->AclSize);
  }
  v15 = 0LL;
  if ( v12 <= v14 )
  {
    v15 = v12;
  }
  if ( !v15 )
  {
    return 3221225625LL;
  }
  v16 = (unsigned __int16)(4 * Address[1] + 16);
  if ( (PACL)((char *)v15 + v16) > v14 )
  {
    return 3221225625LL;
  }
  v15->AclSize = v16;
  v15->Sbz1 = a3;
  v15->AclRevision = a6;
  *(_DWORD *)&v15->AceCount = a4;
  memmove(&v15[1], Address, 4LL * Address[1] + 8);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = AclRevision;
  return result;
}
