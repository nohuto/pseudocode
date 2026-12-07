/*
 * XREFs of WfpAllowBfeGenericAll
 * Callers:
 *     IdpMainInit
 *     IPSecRegisterDeviceAndSymbolicLinkNames
 *     KfdDriverEntry
 *     WfpAleRegisterDevice
 * Callees:
 *     __security_check_cookie
 *     WfpPoolAllocQualified
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAllowBfeGenericAll(__int64 a1)
{
  _ACL *v1; // rdi
  ULONG v3; // eax
  __int64 v4; // rcx
  PVOID Pool2; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  ULONG v8; // edi
  ULONG v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  const char *v12; // rdx
  PACL Acl; // [rsp+20h] [rbp-40h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp-10h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  v1 = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Acl = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v16 = 0LL;
  v3 = RtlLengthRequiredSid(6u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, 'DSwF');
  if ( !Pool2 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, "ExAllocatePool2", -1073741801);
    v7 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "WfpPoolAllocQualified");
      goto LABEL_17;
    }
  }
  RtlInitializeSid(Pool2, &IdentifierAuthority, 6u);
  *RtlSubAuthoritySid(Pool2, 0) = 80;
  *RtlSubAuthoritySid(Pool2, 1u) = 1383147646;
  *RtlSubAuthoritySid(Pool2, 2u) = 27650227;
  *RtlSubAuthoritySid(Pool2, 3u) = -1584301238;
  *RtlSubAuthoritySid(Pool2, 4u) = 1662982300;
  *RtlSubAuthoritySid(Pool2, 5u) = 1023958487;
  v8 = RtlLengthSid(Pool2) + 16;
  v7 = WfpPoolAllocQualified(v8, POOL_FLAG_PAGED, 0x44537746u, &Acl);
  if ( v7 )
  {
    v1 = Acl;
  }
  else
  {
    v9 = v8;
    v1 = Acl;
    v10 = RtlCreateAcl(Acl, v9, 2u);
    if ( v10 < 0 )
    {
      v12 = "RtlCreateAcl";
LABEL_7:
      v7 = WfpReportSysErrorAsNtStatus(v11, v12, v10);
      goto LABEL_17;
    }
    v10 = RtlAddAccessAllowedAce(v1, 2u, 0x10000000u, Pool2);
    if ( v10 < 0 )
    {
      v12 = "RtlAddAccessAllowedAce";
      goto LABEL_7;
    }
    v10 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( v10 < 0 )
    {
      v12 = "RtlCreateSecurityDescriptor";
      goto LABEL_7;
    }
    v10 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v1, 0);
    if ( v10 < 0 || (v10 = ObSetSecurityObjectByPointer(a1, 4LL, (__int64)SecurityDescriptor), v10 < 0) )
    {
      v12 = "RtlSetDaclSecurityDescriptor";
      goto LABEL_7;
    }
  }
LABEL_17:
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    WfpReportError(v7, "WfpAllowBfeGenericAll");
  }
  return v7;
}
