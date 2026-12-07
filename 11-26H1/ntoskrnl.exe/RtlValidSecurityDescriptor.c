/*
 * XREFs of RtlValidSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     _PnpOpenPropertiesKey
 *     AdtpBuildAccessReasonAuditString
 *     AdtpIsSDValidSelfRelative
 *     CMFCreateSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpAdjustAccessMask
 *     ObpSetObjectAuditInfo
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PnpInitializeInheritedRestrictedSd
 * Callees:
 *     RtlValidAcl
 *     RtlValidSid
 */

BOOLEAN __stdcall RtlValidSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int16 v2; // di
  __int64 v3; // rax
  char *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  ACL *v7; // rcx
  __int16 v8; // ax
  __int64 v10; // rax
  ACL *v11; // rcx
  char *v12; // rcx

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return 0;
  }
  v2 = *((_WORD *)SecurityDescriptor + 1);
  if ( v2 >= 0 )
  {
    v4 = (char *)*((_QWORD *)SecurityDescriptor + 1);
  }
  else
  {
    v3 = *((unsigned int *)SecurityDescriptor + 1);
    if ( !(_DWORD)v3 )
    {
      goto LABEL_8;
    }
    v4 = (char *)SecurityDescriptor + v3;
  }
  if ( v4 && !RtlValidSid(v4) )
  {
    return 0;
  }
  if ( v2 >= 0 )
  {
    v12 = (char *)*((_QWORD *)SecurityDescriptor + 2);
    goto LABEL_24;
  }
LABEL_8:
  v5 = *((unsigned int *)SecurityDescriptor + 2);
  if ( !(_DWORD)v5 )
  {
    goto LABEL_9;
  }
  v12 = (char *)SecurityDescriptor + v5;
LABEL_24:
  if ( v12 && !RtlValidSid(v12) )
  {
    return 0;
  }
LABEL_9:
  if ( (v2 & 4) == 0 )
  {
    goto LABEL_14;
  }
  if ( v2 >= 0 )
  {
    v7 = (ACL *)*((_QWORD *)SecurityDescriptor + 4);
  }
  else
  {
    v6 = *((unsigned int *)SecurityDescriptor + 4);
    if ( !(_DWORD)v6 )
    {
      goto LABEL_14;
    }
    v7 = (ACL *)((char *)SecurityDescriptor + v6);
  }
  if ( v7 && !RtlValidAcl(v7) )
  {
    return 0;
  }
LABEL_14:
  v8 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v8 & 0x10) == 0 )
  {
    return 1;
  }
  if ( v8 >= 0 )
  {
    v11 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
  }
  else
  {
    v10 = *((unsigned int *)SecurityDescriptor + 3);
    if ( !(_DWORD)v10 )
    {
      return 1;
    }
    v11 = (ACL *)((char *)SecurityDescriptor + v10);
  }
  if ( !v11 )
  {
    return 1;
  }
  return RtlValidAcl(v11) != 0;
}
