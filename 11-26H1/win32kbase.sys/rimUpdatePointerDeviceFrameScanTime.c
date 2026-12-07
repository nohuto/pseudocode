/*
 * XREFs of rimUpdatePointerDeviceFrameScanTime
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?UpdateScantime@RIM@InputTraceLogging@@SAXPEBUtagHPD_FRAME_SCAN_TIME@@_NK@Z
 *     rimExtractScantime
 */

void __fastcall rimUpdatePointerDeviceFrameScanTime(__int64 a1, CHAR *a2, ULONG a3)
{
  LARGE_INTEGER *v3; // rbx
  LARGE_INTEGER PerformanceCounter; // r9
  ULONG LowPart; // eax
  ULONG64 v9; // r10
  const struct tagHPD_FRAME_SCAN_TIME *v10; // rcx
  int v11; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(LARGE_INTEGER **)(a1 + 480);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v12 = PerformanceCounter;
  LowPart = v3[46].LowPart;
  v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v11 = v9;
  if ( (LowPart & 0x80u) == 0 )
  {
    v10 = (const struct tagHPD_FRAME_SCAN_TIME *)&v3[106];
    if ( ++v3[109].LowPart == 1 )
    {
      *(_DWORD *)v10 = v9;
      v3[111] = PerformanceCounter;
    }
    else
    {
      LODWORD(v9) = *(_DWORD *)v10
                  + (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v3[111].QuadPart)) / gliQpcFreq.QuadPart;
    }
    v3[107].LowPart = v3[106].HighPart;
    v3[106].HighPart = v9;
    v3[110] = PerformanceCounter;
    InputTraceLogging::RIM::UpdateScantime(v10, 0, 0);
  }
  else
  {
    rimExtractScantime((__int64)v3, *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a1 + 464) + 16LL), a2, a3, &v12, &v11);
  }
}
