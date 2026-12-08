/*
 * XREFs of _lambda_99c57be34c25fdf58a78ee26a509c597_::operator()
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___
 * Callees:
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

int __fastcall lambda_99c57be34c25fdf58a78ee26a509c597_::operator()(__int64 a1, _WIN32_FIND_DATAW *a2)
{
  WCHAR *cFileName; // rsi
  PWSTR v4; // rax
  PWSTR v5; // rdi
  void *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  WCHAR NewFileName[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  cFileName = a2->cFileName;
  v4 = StrStrIW(a2->cFileName, L"_HDR_");
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4) = PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, cFileName);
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
