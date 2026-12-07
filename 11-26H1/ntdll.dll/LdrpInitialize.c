/*
 * XREFs of LdrpInitialize
 * Callers:
 *     LdrInitializeThunk
 * Callees:
 *     __cpu_features_init
 *     InitSecurityCookie
 *     LdrpInitializeInternal
 *     NtQuerySystemInformation
 */

int __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  ULONG ReturnLength; // [rsp+40h] [rbp+18h] BYREF

  if ( !SecurityCookieInitialized && (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) != 0 )
  {
    LdrpIsSecureProcess = 1;
  }
  if ( LdrpIsSecureProcess )
  {
    RtlProcessorFeaturesBuffer = 0LL;
  }
  else
  {
    ReturnLength = 0;
    NtQuerySystemInformation(
      SystemProcessorFeaturesBitMapInformation,
      &RtlProcessorFeaturesBuffer,
      0x10u,
      &ReturnLength);
  }
  RtlProcessorFeaturesBitMap = 128LL;
  off_1801C2540 = &RtlProcessorFeaturesBuffer;
  if ( !SecurityCookieInitialized )
  {
    InitSecurityCookie();
  }
  if ( !LdrpProcessInitialized && (SharedUserData.XState.EnabledFeatures & 0x80000) != 0 )
  {
    RtlArchFeatures |= 1uLL;
  }
  _cpu_features_init();
  return LdrpInitializeInternal(a1, a2);
}
