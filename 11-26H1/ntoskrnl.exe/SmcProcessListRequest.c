/*
 * XREFs of SmcProcessListRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SmcProcessListRequest(volatile void *Source, int a2, _DWORD *a3, char a4)
{
  _DWORD Destination[20]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(Destination, 0, 0x44uLL);
  if ( a2 != 68 )
  {
    return 3221225990LL;
  }
  if ( a4 )
  {
    ProbeForWrite(Source, 0x44uLL, 4u);
    RtlCopyFromUser(Destination, Source, 0x44uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x44uLL);
  }
  if ( LOWORD(Destination[0]) != 1 || HIWORD(Destination[0]) )
  {
    return 3221225485LL;
  }
  *a3 = 68;
  return 0LL;
}
