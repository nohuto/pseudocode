/*
 * XREFs of GetDstDataForYear @ 0x180201D5C
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x1802000F0 (GetObservanceInfoAtUtcTime.c)
 *     GetOffsetAtLocalTime @ 0x180200288 (GetOffsetAtLocalTime.c)
 *     GetRTZIForYearInLocalTime @ 0x180200798 (GetRTZIForYearInLocalTime.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     GetFirstAndLastEntryValues @ 0x180201E34 (GetFirstAndLastEntryValues.c)
 *     GetRTZI @ 0x18020259C (GetRTZI.c)
 *     GetRTZIForYear @ 0x1802025E0 (GetRTZIForYear.c)
 */

__int64 __fastcall GetDstDataForYear(HKEY hKey, unsigned __int16 a2, unsigned __int16 *a3)
{
  LSTATUS v6; // eax
  HKEY v7; // rcx
  __int64 result; // rax
  unsigned __int16 v9; // ax
  HKEY phkResult; // [rsp+60h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  v6 = RegOpenKeyExW(hKey, L"Dynamic DST", 0, 0x20019u, &phkResult);
  v7 = phkResult;
  if ( v6 )
    v7 = 0LL;
  *((_QWORD *)a3 + 1) = v7;
  if ( v7 )
  {
    result = GetFirstAndLastEntryValues(v7, a3 + 32, a3 + 33);
    if ( (int)result >= 0 )
    {
      v9 = a3[32];
      if ( a2 > v9 && (v9 = a3[33], a2 <= v9) )
        a3[8] = a2;
      else
        a3[8] = v9;
      return GetRTZIForYear(*((_QWORD *)a3 + 1), a3[8], a3 + 10);
    }
  }
  else
  {
    a3[8] = 0;
    return GetRTZI(hKey, L"TZI", a3 + 10);
  }
  return result;
}
