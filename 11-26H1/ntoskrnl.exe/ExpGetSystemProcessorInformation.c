/*
 * XREFs of ExpGetSystemProcessorInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeQueryMaximumProcessorCountEx
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpGetSystemProcessorInformation(volatile void *Destination, char a2)
{
  _WORD Source[4]; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  Source[0] = KeProcessorArchitecture;
  Source[1] = KeProcessorLevel;
  Source[2] = KeProcessorRevision;
  Source[3] = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = KeFeatureBits;
  if ( a2 )
  {
    RtlCopyToUser(Destination, Source, 0xCuLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0xCuLL);
  }
  return 0LL;
}
