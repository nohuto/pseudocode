/*
 * XREFs of HalpConvertEfiToNtStatus
 * Callers:
 *     HalEfiGetTime
 *     HalEfiQueryCapsuleCapabilities
 *     HalEfiSetEnvironmentVariable
 *     HalEfiSetTime
 *     HalEfiUpdateCapsule
 *     HalGetEnvironmentVariableEx
 *     HalQueryEnvironmentVariableInfoEx
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpConvertEfiToNtStatus(__int64 a1)
{
  unsigned int i; // eax

  for ( i = 0; i < 0x20; ++i )
  {
    if ( HalEfiToNtStatusMappings[2 * i] == a1 )
    {
      return LODWORD(HalEfiToNtStatusMappings[2 * i + 1]);
    }
  }
  return 3221225473LL;
}
