/*
 * XREFs of DxgkDdiQueryMitigatedRanges
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?QueryMitigatedRanges@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_QUERYMITIGATEDRANGES@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiQueryMitigatedRanges(_QWORD *a1, int a2, unsigned int *a3)
{
  __int64 MitigatedRanges; // rsi
  unsigned __int64 i; // rbp
  unsigned int v8; // [rsp+28h] [rbp-50h]
  unsigned int v9; // [rsp+30h] [rbp-48h]

  MitigatedRanges = (int)ADAPTER_RENDER::QueryMitigatedRanges(a1[405], a2, a3);
  if ( bTracingEnabled )
  {
    v9 = a3[1];
    v8 = *a3;
    VgpuTrace(1LL, MitigatedRanges, a1, L"DxgkDdiQueryMitigatedRanges", (wchar_t *)L"%d %d", v8, v9);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196615LL,
      *a3,
      L"Queried %1 ranges to mitigate on BAR %2, returning %3",
      a3[2],
      a3[1],
      MitigatedRanges,
      0LL,
      0LL);
    for ( i = 0LL; i < a3[2]; ++i )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196615LL,
        *a3,
        L"Mitigating range starting at base page %1 and extending %2 page(s)",
        *(_QWORD *)(*((_QWORD *)a3 + 2) + 16 * i),
        *(unsigned int *)(*((_QWORD *)a3 + 2) + 16 * i + 8),
        0LL,
        0LL,
        0LL);
    }
  }
  return (unsigned int)MitigatedRanges;
}
