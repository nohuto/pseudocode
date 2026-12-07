/*
 * XREFs of RtlIsParentOfChildAppContainer
 * Callers:
 *     SepCheckCreateAppContainer
 *     SepIsParentOfChildAppContainer
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SeTokenCanImpersonate
 * Callees:
 *     RtlGetAppContainerSidType
 *     RtlSubAuthoritySid
 */

BOOLEAN RtlIsParentOfChildAppContainer(PSID ParentAppContainerSid, PSID ChildAppContainerSid)
{
  ULONG i; // edi
  PULONG v5; // rbx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+60h] [rbp+18h] BYREF

  AppContainerSidType = NotAppContainerSidType;
  if ( RtlGetAppContainerSidType(ParentAppContainerSid, &AppContainerSidType) < 0
    || AppContainerSidType != ParentAppContainerSidType
    || RtlGetAppContainerSidType(ChildAppContainerSid, &AppContainerSidType) < 0
    || AppContainerSidType != ChildAppContainerSidType )
  {
    return 0;
  }
  for ( i = 1; i < 8; ++i )
  {
    v5 = RtlSubAuthoritySid(ParentAppContainerSid, i);
    if ( *v5 != *RtlSubAuthoritySid(ChildAppContainerSid, i) )
    {
      return 0;
    }
  }
  return 1;
}
