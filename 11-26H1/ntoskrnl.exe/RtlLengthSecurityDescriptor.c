/*
 * XREFs of RtlLengthSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     _PnpValidatePropertyData
 *     AdtpBuildAccessReasonAuditString
 *     BiCreateKeySecurityDescriptor
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ExpWnfLookupPermanentName
 *     ExpWnfRegisterPermanentName
 *     IopUpdateSecureDeviceClassState
 *     ObLogSecurityDescriptor
 *     ObpSetObjectAuditInfo
 *     ObSetSecurityDescriptorInfo
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     SeDefaultObjectMethod
 *     WmipGetGuidSecurityDescriptor
 *     WmipSaveGuidSecurityDescriptor
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int16 v1; // r8
  __int64 v2; // rax
  char *v3; // rax
  unsigned int *v4; // r10
  unsigned int v5; // r9d
  ULONG v6; // edx
  __int64 v7; // rax
  char *v8; // rax
  unsigned int *v9; // r10
  __int64 v10; // rax
  char *v11; // rax
  __int64 v12; // rax
  char *v13; // rax

  v1 = *((_WORD *)SecurityDescriptor + 1);
  if ( v1 >= 0 )
  {
    v3 = (char *)*((_QWORD *)SecurityDescriptor + 1);
  }
  else
  {
    v2 = *((unsigned int *)SecurityDescriptor + 1);
    if ( !(_DWORD)v2 )
    {
      v4 = (unsigned int *)((char *)SecurityDescriptor + 8);
      goto LABEL_28;
    }
    v3 = (char *)SecurityDescriptor + v2;
  }
  v4 = (unsigned int *)((char *)SecurityDescriptor + 8);
  if ( v3 )
  {
    v5 = ((*((__int16 *)SecurityDescriptor + 1) >> 31) & 0xFFFFFFEC) + ((4 * (unsigned __int8)v3[1] + 11) & 0xFFFFFFFC);
    goto LABEL_6;
  }
LABEL_28:
  v5 = (*((__int16 *)SecurityDescriptor + 1) >> 31) & 0xFFFFFFEC;
LABEL_6:
  v6 = v5 + 40;
  if ( v1 >= 0 )
  {
    v8 = (char *)*((_QWORD *)SecurityDescriptor + 2);
  }
  else
  {
    v7 = *v4;
    if ( !(_DWORD)v7 )
    {
      v9 = (unsigned int *)((char *)SecurityDescriptor + 16);
      goto LABEL_11;
    }
    v8 = (char *)SecurityDescriptor + v7;
  }
  v9 = (unsigned int *)((char *)SecurityDescriptor + 16);
  if ( v8 )
  {
    v6 = v5 + ((4 * (unsigned __int8)v8[1] + 11) & 0xFFFFFFFC) + 40;
  }
LABEL_11:
  if ( (v1 & 4) == 0 )
  {
    goto LABEL_17;
  }
  if ( v1 >= 0 )
  {
    v11 = (char *)*((_QWORD *)SecurityDescriptor + 4);
  }
  else
  {
    v10 = *v9;
    if ( !(_DWORD)v10 )
    {
      goto LABEL_17;
    }
    v11 = (char *)SecurityDescriptor + v10;
  }
  if ( v11 )
  {
    v6 += (*((unsigned __int16 *)v11 + 1) + 3) & 0xFFFFFFFC;
  }
LABEL_17:
  if ( (v1 & 0x10) != 0 )
  {
    if ( v1 >= 0 )
    {
      v13 = (char *)*((_QWORD *)SecurityDescriptor + 3);
    }
    else
    {
      v12 = *((unsigned int *)SecurityDescriptor + 3);
      if ( !(_DWORD)v12 )
      {
        return v6;
      }
      v13 = (char *)SecurityDescriptor + v12;
    }
    if ( v13 )
    {
      return v6 + ((*((unsigned __int16 *)v13 + 1) + 3) & 0xFFFFFFFC);
    }
  }
  return v6;
}
