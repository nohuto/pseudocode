/*
 * XREFs of IoPerfPrintTimeInterval @ 0x1401C5A0C
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     IoPerfPrintLatencyLevels @ 0x1401C5464 (IoPerfPrintLatencyLevels.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1401C5780 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     IoPerfPrintTimeInterval @ 0x1401C5A0C (IoPerfPrintTimeInterval.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140031D0C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14003244C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     IoPerfPrintTimeInterval @ 0x1401C5A0C (IoPerfPrintTimeInterval.c)
 */

__int64 __fastcall IoPerfPrintTimeInterval(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  unsigned __int16 v14[56]; // [rsp+30h] [rbp-98h] BYREF

  v4 = a2;
  v6 = a1;
  if ( a1 == 0x7FFFFFFFFFFFFFFFLL )
  {
    memset(v14, 0, 104);
    result = IoPerfPrintTimeInterval(qword_140098900[LOWORD(qword_140098900[0])], 0LL, v14);
    if ( (int)result >= 0 )
    {
      v10 = 52LL;
      v11 = a3;
      do
      {
        if ( v10 == -2147483594 )
          break;
        v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"> " - (char *)a3);
        if ( !v12 )
          break;
        *v11++ = v12;
        --v10;
      }
      while ( v10 );
      v13 = v11 - 1;
      if ( v10 )
        v13 = v11;
      *v13 = 0;
      result = v10 == 0 ? 0x80000005 : 0;
      if ( v10 )
        return RtlStringCchCatW(a3, 52LL, (char *)v14);
    }
  }
  else
  {
    if ( (unsigned int)v4 < 3 )
    {
      v8 = (__int64 *)((char *)&unk_14006FB78 + 8 * v4);
      do
      {
        v9 = *v8;
        if ( v6 < *v8 )
          break;
        v4 = (unsigned int)(v4 + 1);
        ++v8;
        v6 /= v9;
      }
      while ( (unsigned int)v4 < 3 );
    }
    if ( (int)RtlStringCchPrintfW(a3, 52LL, L"%lld %s", v6, (&off_140065140)[v4]) < 0 )
      return RtlStringCchPrintfW(a3, 52LL, L"%lld", a1);
    else
      return 0LL;
  }
  return result;
}
