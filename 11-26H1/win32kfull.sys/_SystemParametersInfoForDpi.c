/*
 * XREFs of _SystemParametersInfoForDpi
 * Callers:
 *     NtUserSystemParametersInfoForDpi
 * Callees:
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetricsForDpi
 *     UserSetLastError
 */

__int64 __fastcall SystemParametersInfoForDpi(int a1, __int64 a2, _DWORD *a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rdi
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx

  v5 = 0;
  v6 = a3;
  switch ( a1 )
  {
    case 41:
      if ( *a3 == 504 )
      {
        return GetWindowNCMetricsForDpi(a3, a5);
      }
      goto LABEL_12;
    case 31:
      v11 = a5;
      return GetScaledLogFontForDpi(0, v11, (__int64)a3, a4);
    case 45:
      if ( *a3 == 108 )
      {
        a3[1] = GetDpiDependentMetric(18, a5);
        v6[2] = GetDpiDependentMetric(19, a5);
        UserSessionState = W32GetUserSessionState(v8, v7, v9);
        a3 = v6 + 4;
        v11 = a5;
        v6[3] = (*(_DWORD *)(UserSessionState + 68144) >> 21) & 1;
        return GetScaledLogFontForDpi(0, v11, (__int64)a3, a4);
      }
LABEL_12:
      UserSetLastError(87);
      break;
  }
  return v5;
}
