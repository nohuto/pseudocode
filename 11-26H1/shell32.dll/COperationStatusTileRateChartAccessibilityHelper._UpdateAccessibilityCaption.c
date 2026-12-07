/*
 * XREFs of ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

HRESULT __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
        WCHAR *this,
        unsigned int a2,
        double a3)
{
  int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  UINT v8; // ecx
  HRESULT result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 3) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
    {
      return result;
    }
    v7 = (__int64)NumberStr;
    v8 = 33180;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    NumberStr[0] = 0;
    v6 = (unsigned int)(int)(a3 + 0.5);
    LOBYTE(v3) = (_DWORD)v6 != 1;
    v7 = AddCommas(v6, (__int64)NumberStr, 21LL);
    v8 = v3 + 33181;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5uLL, L"%0.2f", a3);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v7 = (__int64)NumberStr;
      v8 = 33183;
      return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
    }
  }
  return result;
}
