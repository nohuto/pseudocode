/*
 * XREFs of TranscodeCache::Prune @ 0x180514DDC
 * Callers:
 *     TranscodeCache::Write @ 0x18027E834 (TranscodeCache--Write.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___ @ 0x180512E6C (TranscodeCache--EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___.c)
 *     TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___ @ 0x180512F3C (TranscodeCache--EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___.c)
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TranscodeCache::Prune(const WCHAR *a1)
{
  _QWORD *v1; // rcx
  unsigned __int64 v2; // rdi
  unsigned __int64 i; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  char v6; // [rsp+20h] [rbp-E0h]
  PCWSTR *v7[3]; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A0h]
  WCHAR FileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszMore[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPathOut[264]; // [rsp+490h] [rbp+390h] BYREF

  pszPathIn[0] = a1;
  if ( (int)StringCchPrintfW(pszMore, 0x50uLL, L"%s*", L"TranscodedWallpaper_") >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], pszMore) >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v7[0] = pszPathIn;
    v7[1] = (PCWSTR *)&v9;
    TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___(pszPathOut, (__int64)v7);
    v1 = (_QWORD *)v9;
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 3) > 4 )
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        (char *)v9,
        *((char **)&v9 + 1),
        0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 3),
        v6);
      v1 = (_QWORD *)v9;
      v2 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 3) - 4;
      for ( i = 0LL; i < v2; ++i )
      {
        if ( PathCchCombine(FileName, 0x104uLL, pszPathIn[0], (PCWSTR)&v1[21 * i]) >= 0 )
        {
          DeleteFileW(FileName);
          v4 = -1LL;
          do
            ++v4;
          while ( FileName[v4] );
          v5 = 2 * v4 - 10;
          if ( v5 >= 0x208 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)FileName + v5) = 0;
          DeleteFileW(FileName);
          if ( (int)StringCchPrintfW(pszMore, 0x104uLL, L"%s_HDR_*", FileName) >= 0 )
          {
            v7[0] = pszPathIn;
            TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___(pszMore, v7);
          }
        }
        v1 = (_QWORD *)v9;
      }
    }
    if ( v1 )
      std::_Deallocate<16>(v1, (const struct std::nothrow_t *)(8 * ((v10 - (__int64)v1) >> 3)));
  }
}
