/*
 * XREFs of HviIsHypervisorMicrosoftCompatible
 * Callers:
 *     HalpDmaInitializeCvmSupport
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVersion
 *     HviGetImplementationLimits
 *     HviGetIptFeatures
 *     HvlpTryConfigureInterface
 *     KiDetectHardwareSpecControlFeatures
 *     MiInitializeSystemDefaults
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorInterface
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  HviGetHypervisorInterface(&v1);
  return (_DWORD)v1 == 824407624;
}
