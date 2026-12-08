/*
 * XREFs of _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const_&_
 */

int __fastcall lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()(__int64 a1, _WIN32_FIND_DATAW *a2)
{
  __int64 v2; // rsi
  WCHAR *cFileName; // r14
  unsigned __int64 v4; // rbx
  PWSTR v7; // rax
  char v8; // r15
  char v9; // bl
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rcx
  WCHAR pszPathOut[80]; // [rsp+20h] [rbp-E0h] BYREF
  FILETIME ftLastWriteTime; // [rsp+C0h] [rbp-40h]
  WCHAR pszFirst[264]; // [rsp+230h] [rbp+130h] BYREF

  v2 = -1LL;
  cFileName = a2->cFileName;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( cFileName[v4] );
  if ( v4 <= 9 )
  {
    if ( v4 <= 5 )
    {
      goto LABEL_10;
    }
  }
  else if ( !(unsigned int)_o__wcsicmp((__int64)&a2->ftLastWriteTime.dwHighDateTime + 2 * v4 + 2, (__int64)L".meta.tmp") )
  {
LABEL_5:
    LODWORD(v7) = PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, cFileName);
    if ( (int)v7 >= 0 )
    {
      LODWORD(v7) = DeleteFileW(pszPathOut);
    }
    return (int)v7;
  }
  if ( (unsigned int)_o__wcsicmp((__int64)&a2->nFileSizeLow + 2 * v4 + 2, (__int64)L".meta") )
  {
LABEL_10:
    v8 = 0;
    v9 = 1;
    if ( StrStrIW(cFileName, L"_HDR_") )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v8 = 1;
LABEL_11:
  v9 = 0;
LABEL_12:
  LODWORD(v7) = PathCchCombine(pszFirst, 0x104uLL, **(PCWSTR **)a1, cFileName);
  if ( (int)v7 < 0 )
  {
    return (int)v7;
  }
  if ( v8 )
  {
    do
    {
      ++v2;
    }
    while ( pszFirst[v2] );
    v10 = 2 * v2 - 10;
    if ( v10 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)pszFirst + v10) = 0;
  }
  else
  {
    if ( v9 )
    {
      v7 = StrStrIW(pszFirst, L"_HDR_");
      if ( !v7 )
      {
        return (int)v7;
      }
      *v7 = 0;
    }
    LODWORD(v7) = PathCchAddExtension(pszFirst, 0x104uLL, L".meta");
    if ( (int)v7 < 0 )
    {
      return (int)v7;
    }
  }
  LODWORD(v7) = PathFileExistsW(pszFirst);
  if ( !(_DWORD)v7 )
  {
    goto LABEL_5;
  }
  if ( v8 )
  {
    memset_0(pszPathOut, 0, 0xA8uLL);
    LODWORD(v7) = StringCchCopyW(pszPathOut, 0x50uLL, cFileName);
    if ( (int)v7 >= 0 )
    {
      v11 = *(_QWORD **)(a1 + 8);
      ftLastWriteTime = a2->ftLastWriteTime;
      LODWORD(v7) = (unsigned int)std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const___(
                                    v11,
                                    (__int64)pszPathOut);
    }
  }
  return (int)v7;
}
