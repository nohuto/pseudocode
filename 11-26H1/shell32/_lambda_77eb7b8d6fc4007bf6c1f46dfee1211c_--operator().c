/*
 * XREFs of _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1801FA93C
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___ @ 0x180512E6C (TranscodeCache--EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x18051310C (std--vector__TranscodeCache--Prune_--_2_--Entry_std--allocator__TranscodeCache--Prune_--_2_--Ent.c)
 */

int __fastcall lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  WCHAR *v3; // r14
  unsigned __int64 v4; // rbx
  PWSTR v7; // rax
  char v8; // r15
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rsi
  __int64 v14; // rcx
  WCHAR pszPathOut[80]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-40h]
  WCHAR pszFirst[264]; // [rsp+230h] [rbp+130h] BYREF

  v2 = -1LL;
  v3 = (WCHAR *)(a2 + 44);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  if ( v4 <= 9 )
  {
    if ( v4 <= 5 )
      goto LABEL_10;
  }
  else if ( !(unsigned int)_o__wcsicmp(a2 + 26 + 2 * v4, L".meta.tmp") )
  {
LABEL_5:
    LODWORD(v7) = PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, v3);
    if ( (int)v7 >= 0 )
      LODWORD(v7) = DeleteFileW(pszPathOut);
    return (int)v7;
  }
  if ( (unsigned int)_o__wcsicmp(a2 + 34 + 2 * v4, L".meta") )
  {
LABEL_10:
    v8 = 0;
    v9 = 1;
    if ( StrStrIW(v3, L"_HDR_") )
      goto LABEL_12;
    goto LABEL_11;
  }
  v8 = 1;
LABEL_11:
  v9 = 0;
LABEL_12:
  LODWORD(v7) = PathCchCombine(pszFirst, 0x104uLL, **(PCWSTR **)a1, v3);
  if ( (int)v7 < 0 )
    return (int)v7;
  if ( v8 )
  {
    do
      ++v2;
    while ( pszFirst[v2] );
    v13 = 2 * v2 - 10;
    if ( v13 >= 0x208 )
      _report_rangecheckfailure(0LL, v10, v11, v12);
    *(WCHAR *)((char *)pszFirst + v13) = 0;
  }
  else
  {
    if ( v9 )
    {
      v7 = StrStrIW(pszFirst, L"_HDR_");
      if ( !v7 )
        return (int)v7;
      *v7 = 0;
    }
    LODWORD(v7) = PathCchAddExtension(pszFirst, 0x104uLL, L".meta");
    if ( (int)v7 < 0 )
      return (int)v7;
  }
  LODWORD(v7) = PathFileExistsW(pszFirst);
  if ( !(_DWORD)v7 )
    goto LABEL_5;
  if ( v8 )
  {
    memset_0(pszPathOut, 0, 0xA8uLL);
    LODWORD(v7) = StringCchCopyW(pszPathOut, 0x50uLL, v3);
    if ( (int)v7 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 8);
      v17 = *(_QWORD *)(a2 + 20);
      LODWORD(v7) = std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const___(
                      v14,
                      pszPathOut);
    }
  }
  return (int)v7;
}
