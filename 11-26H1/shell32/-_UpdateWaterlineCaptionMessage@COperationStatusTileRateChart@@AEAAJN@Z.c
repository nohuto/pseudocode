/*
 * XREFs of ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1800CA6B0
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C9708 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(WCHAR *this, double a2)
{
  int v2; // ebx
  HRESULT result; // eax
  WCHAR *v5; // r9
  UINT v6; // ecx
  __int64 v7; // rcx
  WCHAR Value[8]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR pszBuf[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 17) != 2 )
  {
    pszBuf[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a2, 1, pszBuf, 0x1Fu);
    if ( result < 0 )
      return result;
    v5 = pszBuf;
    v6 = 33200;
    return _FormatMessageFromId(v6, this + 752, 0x104u, v5);
  }
  if ( a2 >= 0.995 )
  {
    pszBuf[0] = 0;
    v7 = (unsigned int)(int)(a2 + 0.5);
    LOBYTE(v2) = (_DWORD)v7 != 1;
    v5 = (WCHAR *)AddCommas(v7, pszBuf, 21LL);
    v6 = v2 + 33201;
    return _FormatMessageFromId(v6, this + 752, 0x104u, v5);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5uLL, L"%0.2f", a2);
  if ( result >= 0 )
  {
    pszBuf[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, pszBuf, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v5 = pszBuf;
      v6 = 33203;
      return _FormatMessageFromId(v6, this + 752, 0x104u, v5);
    }
  }
  return result;
}
