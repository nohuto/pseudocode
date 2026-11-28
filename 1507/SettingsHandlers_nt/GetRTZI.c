/*
 * XREFs of GetRTZI @ 0x18020259C
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x180200368 (GetTimeZoneInfoDetails.c)
 *     GetDstDataForYear @ 0x180201D5C (GetDstDataForYear.c)
 *     GetRTZIForYear @ 0x1802025E0 (GetRTZIForYear.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRTZI(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  unsigned int v3; // ebx
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 44;
  v3 = -2147220989;
  if ( !RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) )
    return 0;
  return v3;
}
