/*
 * XREFs of GetWindowNCMetricsForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 * Callees:
 *     Get96DpiServerInfo
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 */

_BOOL8 __fastcall GetWindowNCMetricsForDpi(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  BOOL ScaledLogFontForDpi; // ebx
  BOOL v8; // edi
  BOOL v9; // ebx

  v3 = a2;
  a1[5] = GetDpiDependentMetric(13, a2);
  a1[55] = GetDpiDependentMetric(26, v3);
  v6 = Get96DpiServerInfo(v5, v4);
  a1[1] = EngMulDiv(*(_DWORD *)(v6 + 4), v3, 96);
  a1[2] = GetDpiDependentMetric(0, v3);
  a1[3] = GetDpiDependentMetric(10, v3);
  a1[4] = GetDpiDependentMetric(12, v3);
  a1[29] = GetDpiDependentMetric(23, v3);
  a1[30] = GetDpiDependentMetric(24, v3);
  a1[54] = GetDpiDependentMetric(25, v3);
  a1[125] = GetDpiDependentMetric(29, v3);
  ScaledLogFontForDpi = GetScaledLogFontForDpi(4, v3, (__int64)(a1 + 6));
  v8 = ScaledLogFontForDpi & GetScaledLogFontForDpi(1, v3, (__int64)(a1 + 31));
  v9 = v8 & GetScaledLogFontForDpi(2, v3, (__int64)(a1 + 56));
  LOBYTE(v8) = v9 & GetScaledLogFontForDpi(3, v3, (__int64)(a1 + 79));
  return v8 & GetScaledLogFontForDpi(5, v3, (__int64)(a1 + 102));
}
