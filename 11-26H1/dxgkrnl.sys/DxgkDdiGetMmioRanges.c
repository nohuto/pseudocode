/*
 * XREFs of DxgkDdiGetMmioRanges
 * Callers:
 *     DpiIovGetMmioRanges
 * Callees:
 *     ?GetMmioRanges@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETMMIORANGES@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiGetMmioRanges(_QWORD *a1, int a2, unsigned int *a3)
{
  __int64 MmioRanges; // rdi
  unsigned __int64 i; // r14
  __int64 v7; // r9
  unsigned int v9; // [rsp+28h] [rbp-50h]
  unsigned int v10; // [rsp+30h] [rbp-48h]

  MmioRanges = (int)ADAPTER_RENDER::GetMmioRanges(a1[405], a2, a3);
  if ( bTracingEnabled )
  {
    v10 = a3[1];
    v9 = *a3;
    VgpuTrace(1LL, MmioRanges, a1, L"DxgkDdiGetMmioRanges", (wchar_t *)L"%d %d", v9, v10);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196617LL,
      *a3,
      L"Queried %1 MMIO ranges on BAR %2, returning %3",
      a3[2],
      a3[1],
      MmioRanges,
      0LL,
      0LL);
    for ( i = 0LL; i < a3[2]; ++i )
    {
      v7 = *((_QWORD *)a3 + 2);
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196617LL,
        *a3,
        L"MMIO range starting at base page %1 (with physical page %2 and resource %3) has intercept flags %4 (read 0x1, wr"
         "ite 0x2) and extending %5 page(s)",
        *(_QWORD *)(v7 + 24 * i),
        *(_QWORD *)(v7 + 24 * i + 8),
        *(unsigned __int8 *)(v7 + 24 * i + 16),
        (*(_BYTE *)(v7 + 24 * i + 18) != 0 ? 2 : 0) | (unsigned __int64)*(unsigned __int8 *)(v7 + 24 * i + 17),
        *(unsigned int *)(v7 + 24 * i + 20));
    }
  }
  return (unsigned int)MmioRanges;
}
