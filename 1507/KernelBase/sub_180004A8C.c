/*
 * XREFs of sub_180004A8C @ 0x180004A8C
 * Callers:
 *     AppXPreCreationExtension @ 0x18002C900 (AppXPreCreationExtension.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x18002FAE4 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

int __fastcall sub_180004A8C(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  int result; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG ReturnLength[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF

  LOBYTE(TokenInformation[0]) = 0;
  memset_0((char *)TokenInformation + 1, 0, 0x4BuLL);
  ReturnLength[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength);
  if ( InformationToken < 0 )
    return InformationToken | 0x10000000;
  if ( TokenInformation[0] )
  {
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    if ( InformationToken >= 0 )
    {
      result = 0;
      *a2 = AppContainerSidType == ChildAppContainerSidType;
      return result;
    }
    return InformationToken | 0x10000000;
  }
  return -2147024846;
}
