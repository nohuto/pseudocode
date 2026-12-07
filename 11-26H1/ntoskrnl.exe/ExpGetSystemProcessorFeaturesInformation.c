/*
 * XREFs of ExpGetSystemProcessorFeaturesInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpGetSystemProcessorFeaturesInformation(volatile void *a1, char a2)
{
  __int64 Source; // [rsp+28h] [rbp-30h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  Source = KeFeatureBits;
  if ( a2 )
  {
    RtlCopyToUser(a1, &Source, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(a1, &Source, 0x20uLL);
  }
  return 0LL;
}
