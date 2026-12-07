/*
 * XREFs of SmQueryStoreInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 *     SmcProcessListRequest
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessListRequest
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessRegistrationRequest
 *     SmProcessStatsRequest
 */

__int64 __fastcall SmQueryStoreInformation(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        KPROCESSOR_MODE a4,
        unsigned int *a5)
{
  int v7; // eax
  volatile void *Source[2]; // [rsp+28h] [rbp-20h] BYREF
  SIZE_T Length; // [rsp+38h] [rbp-10h]

  if ( a3 < 0x18 )
  {
    return 3221225990LL;
  }
  *(_OWORD *)Source = 0LL;
  Length = 0LL;
  if ( a4 )
  {
    RtlCopyFromUser(Source, a2, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Source, a2, 0x18uLL);
  }
  if ( LODWORD(Source[0]) != 1 )
  {
    return 3221225561LL;
  }
  if ( a3 != 24 )
  {
    return 3221225476LL;
  }
  if ( HIDWORD(Source[0]) > 0x18 || (v7 = 29368612, !_bittest(&v7, HIDWORD(Source[0]))) )
  {
    if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      return 3221225506LL;
    }
  }
  switch ( HIDWORD(Source[0]) )
  {
    case 2:
      return SmProcessStatsRequest(Source[1], Length, a5, a4);
    case 5:
      return SmProcessListRequest(Source[1], Length, a5, a4);
    case 8:
      return SmcProcessListRequest(Source[1], Length, a5, a4);
    case 0xD:
      return 3221225659LL;
    case 0xF:
      return SmProcessRegistrationRequest(Source[1], Length, a5, a4);
    case 0x16:
      return SmProcessCompressionInfoRequest((char *)Source[1], (unsigned int)Length, a5, a4);
    case 0x17:
      return SmProcessProcessStoreInfoRequest(Source[1], Length, a4);
    case 0x18:
      return SmProcessCompressionReadStatsRequest((char *)Source[1], (unsigned int)Length, a5, a4);
    case 0x19:
      return SmProcessCompressionAcceleratorRequest((char *)Source[1], (unsigned int)Length, a5, a4);
  }
  return 3221225475LL;
}
