/*
 * XREFs of DxgkDdiGetMmioRangeCount
 * Callers:
 *     DpiIovGetMmioRangeCount
 * Callees:
 *     ?GetMmioRangeCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETMMIORANGECOUNT@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiGetMmioRangeCount(_QWORD *a1, int a2, unsigned int *a3)
{
  __int64 MmioRangeCount; // rbx
  unsigned __int64 i; // rdi
  unsigned int v8; // [rsp+28h] [rbp-50h]

  MmioRangeCount = (int)ADAPTER_RENDER::GetMmioRangeCount(a1[405], a2, a3);
  if ( bTracingEnabled )
  {
    v8 = *a3;
    VgpuTrace(1LL, MmioRangeCount, a1, L"DxgkDdiGetMmioRangeCount", (wchar_t *)L"%d", v8);
    for ( i = 0LL; i < 6; ++i )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196616LL,
        *a3,
        L"The driver has reported that BAR %1 has %2 MMIO ranges, returning %3",
        i,
        a3[i + 1],
        MmioRangeCount,
        0LL,
        0LL);
    }
  }
  return (unsigned int)MmioRangeCount;
}
