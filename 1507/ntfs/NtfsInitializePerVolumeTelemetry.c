/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C01258B4
 * Callers:
 *     NtfsInitializeVcb @ 0x1C0125084 (NtfsInitializeVcb.c)
 * Callees:
 *     FsLibInitializeTelemetryPerfData @ 0x1C002494C (FsLibInitializeTelemetryPerfData.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C004C34C (FsLibFreeTelemetryPerfData.c)
 */

ULONGLONG __fastcall NtfsInitializePerVolumeTelemetry(LARGE_INTEGER *a1)
{
  unsigned int v2; // esi
  char v3; // cl
  unsigned int v4; // ebp
  ULONGLONG result; // rax

  v2 = dword_1C00706E4;
  v3 = 0;
  v4 = dword_1C00706E0;
  result = (unsigned int)_InterlockedIncrement(&dword_1C0070788);
  if ( (int)result > 20 )
  {
    _InterlockedDecrement(&dword_1C0070788);
    v3 = 1;
  }
  if ( !byte_1C007079A
    && !v3
    && (_DWORD)Size
    && (_DWORD)dword_1C0070728
    && (_DWORD)dword_1C00706E4
    && (_DWORD)dword_1C00706E0
    && NtfsNumberProcessors )
  {
    if ( !FsLibInitializeTelemetryPerfData((LARGE_INTEGER *)&a1[1051].QuadPart, Size, dword_1C0070728)
      || !FsLibInitializeTelemetryPerfData((LARGE_INTEGER *)&a1[1053].QuadPart, v2, v4) )
    {
      FsLibFreeTelemetryPerfData((__int64)&a1[1051]);
      FsLibFreeTelemetryPerfData((__int64)&a1[1053]);
      _InterlockedDecrement(&dword_1C0070788);
    }
    a1[1055] = KeQueryPerformanceCounter(0LL);
    result = KeQueryUnbiasedInterruptTime();
    a1[1056].QuadPart = result;
  }
  a1[1064].QuadPart = 0LL;
  a1[1065].QuadPart = 0LL;
  a1[1066].QuadPart = 0LL;
  a1[1067].QuadPart = 0LL;
  a1[1068].QuadPart = 0LL;
  a1[1069].QuadPart = 0LL;
  a1[1070].QuadPart = 0LL;
  a1[1071].QuadPart = 0LL;
  a1[1059].QuadPart = 0LL;
  a1[1058].QuadPart = 0LL;
  return result;
}
