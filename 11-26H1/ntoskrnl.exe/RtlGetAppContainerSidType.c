/*
 * XREFs of RtlGetAppContainerSidType
 * Callers:
 *     NtCreateLowBoxToken
 *     RtlGetAppContainerParent
 *     RtlIsParentOfChildAppContainer
 *     RtlpGetTokenNamedObjectPath
 *     SepCreateAppContainerToken
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     RtlCompareMemory
 *     RtlSubAuthorityCountSid
 */

NTSTATUS RtlGetAppContainerSidType(PSID AppContainerSid, PAPPCONTAINER_SID_TYPE AppContainerSidType)
{
  UCHAR v4; // cl

  if ( *((_BYTE *)AppContainerSid + 1) >= 2u
    && *(_BYTE *)AppContainerSid == 1
    && RtlCompareMemory((char *)AppContainerSid + 2, &RtlpAppPackageAuthority, 6uLL) == 6
    && *((_DWORD *)AppContainerSid + 2) == 2 )
  {
    v4 = *RtlSubAuthorityCountSid(AppContainerSid);
    if ( v4 == 8 )
    {
      *AppContainerSidType = ParentAppContainerSidType;
      return 0;
    }
    if ( v4 == 12 )
    {
      *AppContainerSidType = ChildAppContainerSidType;
      return 0;
    }
    *AppContainerSidType = InvalidAppContainerSidType;
  }
  else
  {
    *AppContainerSidType = NotAppContainerSidType;
  }
  return STATUS_NOT_APPCONTAINER;
}
