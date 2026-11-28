/*
 * XREFs of _lambda_99c57be34c25fdf58a78ee26a509c597_::operator() @ 0x1805149BC
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___ @ 0x18051303C (TranscodeCache--EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x180514C68 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

int __fastcall lambda_99c57be34c25fdf58a78ee26a509c597_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // rsi
  PWSTR v4; // rax
  PWSTR v5; // rdi
  void *v6; // rdx
  unsigned int v7; // r8d
  const char *v8; // r9
  WCHAR NewFileName[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = (const WCHAR *)(a2 + 44);
  v4 = StrStrIW((PCWSTR)(a2 + 44), L"_HDR_");
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4) = PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, v2);
    if ( (int)v4 >= 0 )
    {
      LODWORD(v4) = StringCchPrintfW(NewFileName, 0x104uLL, L"%s%s", **(_QWORD **)(a1 + 8), v5);
      if ( (int)v4 >= 0 )
      {
        if ( CopyFileW(pszPathOut, NewFileName, 0) )
        {
          v4 = *(PWSTR *)(a1 + 16);
          ++*(_DWORD *)v4;
        }
        else
        {
          LODWORD(v4) = wil::details::in1diag3::Log_GetLastError(retaddr, v6, v7, v8);
        }
      }
    }
  }
  return (int)v4;
}
