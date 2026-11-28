/*
 * XREFs of GetSidSubAuthorityCount @ 0x18002FA80
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x18002FAE4 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
