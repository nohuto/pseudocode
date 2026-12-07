/*
 * XREFs of DxgkDdiQueryMitigatedRangeCount
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?QueryMitigatedRangeCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_QUERYMITIGATEDRANGECOUNT@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiQueryMitigatedRangeCount(_QWORD *a1, int a2, unsigned int *a3)
{
  unsigned __int64 i; // rdi
  unsigned int v7; // [rsp+28h] [rbp-30h]

  ADAPTER_RENDER::QueryMitigatedRangeCount(a1[405], a2, a3);
  if ( bTracingEnabled )
  {
    v7 = *a3;
    VgpuTrace(1LL, 0, a1, L"DxgkDdiQueryMitigatedRangeCount", (wchar_t *)L"%d %d", v7, a3 + 1);
    for ( i = 0LL; i < 6; ++i )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196614LL,
        *a3,
        L"BAR %1 requests to have %2 mitigated ranges",
        i,
        a3[i + 1],
        0LL,
        0LL,
        0LL);
    }
  }
  return 0LL;
}
