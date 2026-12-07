/*
 * XREFs of GetWindowNCMetricsForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 * Callees:
 *     Get96DpiServerInfo
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 */

_BOOL8 __fastcall GetWindowNCMetricsForDpi(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  BOOL ScaledLogFontForDpi; // ebx
  __int64 v7; // r9
  BOOL v8; // edi
  __int64 v9; // r9
  BOOL v10; // ebx
  __int64 v11; // r9
  __int64 v12; // r9

  a1[5] = GetDpiDependentMetric(13, a2);
  a1[55] = GetDpiDependentMetric(26, a2);
  v4 = Get96DpiServerInfo();
  a1[1] = EngMulDiv(*(_DWORD *)(v4 + 4), a2, 96);
  a1[2] = GetDpiDependentMetric(0, a2);
  a1[3] = GetDpiDependentMetric(10, a2);
  a1[4] = GetDpiDependentMetric(12, a2);
  a1[29] = GetDpiDependentMetric(23, a2);
  a1[30] = GetDpiDependentMetric(24, a2);
  a1[54] = GetDpiDependentMetric(25, a2);
  a1[125] = GetDpiDependentMetric(29, a2);
  ScaledLogFontForDpi = GetScaledLogFontForDpi(4, a2, (__int64)(a1 + 6), v5);
  v8 = ScaledLogFontForDpi & GetScaledLogFontForDpi(1, a2, (__int64)(a1 + 31), v7);
  v10 = v8 & GetScaledLogFontForDpi(2, a2, (__int64)(a1 + 56), v9);
  LOBYTE(v8) = v10 & GetScaledLogFontForDpi(3, a2, (__int64)(a1 + 79), v11);
  return v8 & GetScaledLogFontForDpi(5, a2, (__int64)(a1 + 102), v12);
}
