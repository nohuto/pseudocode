/*
 * XREFs of RtlGetAppContainerParent
 * Callers:
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetAppContainerSidType
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSubAuthoritySid
 */

NTSTATUS RtlGetAppContainerParent(PSID AppContainerSid, PSID *AppContainerSidParent)
{
  ULONG v4; // eax
  PVOID Pool2; // rax
  void *v6; // rbx
  int v8; // edi
  unsigned __int8 i; // di
  PULONG v10; // rax
  __int64 v11; // rcx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+58h] [rbp+10h] BYREF

  *AppContainerSidParent = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  if ( RtlGetAppContainerSidType(AppContainerSid, &AppContainerSidType) < 0
    || AppContainerSidType != ChildAppContainerSidType )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = RtlLengthRequiredSid(8u);
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v4, 'bPtR');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v8 = RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 8u);
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    for ( i = 0; i < 8u; ++i )
    {
      v10 = RtlSubAuthoritySid(AppContainerSid, i);
      v11 = i;
      *((_DWORD *)v6 + v11 + 2) = *v10;
    }
    *AppContainerSidParent = v6;
    return 0;
  }
  return v8;
}
