/*
 * XREFs of GetFirstAndLastEntryValues @ 0x180201E34
 * Callers:
 *     GetDstDataForYear @ 0x180201D5C (GetDstDataForYear.c)
 * Callees:
 *     GetDWordRegValue @ 0x18020002C (GetDWordRegValue.c)
 */

__int64 __fastcall GetFirstAndLastEntryValues(HKEY a1, _WORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int16 v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = -2147220989;
  if ( GetDWordRegValue(a1, (const WCHAR *)L"FirstEntry", (BYTE *)&v9)
    && GetDWordRegValue(a1, (const WCHAR *)L"LastEntry", v8) )
  {
    v6 = 0;
    *a2 = v9;
    *a3 = *(_WORD *)v8;
  }
  return v6;
}
