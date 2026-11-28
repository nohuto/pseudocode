/*
 * XREFs of IoPerfPrintLatencyLevels @ 0x1401C5464
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140031D0C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     IoPerfPrintTimeInterval @ 0x1401C5A0C (IoPerfPrintTimeInterval.c)
 */

__int64 __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1)
{
  unsigned __int16 i; // bx
  __int64 result; // rax
  unsigned __int16 v4[56]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 104);
  *a1 = 0;
  for ( i = 0; i < WORD1(qword_140098900); ++i )
  {
    result = IoPerfPrintTimeInterval(qword_140098908[i], 0LL, v4);
    if ( (int)result < 0 )
      return result;
    result = RtlStringCchCatW(a1, 1000LL, (char *)v4);
    if ( (int)result < 0 )
      return result;
    if ( i < WORD1(qword_140098900) - 1 )
    {
      result = RtlStringCchCatW(a1, 1000LL, (char *)L", ");
      if ( (int)result < 0 )
        return result;
    }
  }
  return 0LL;
}
