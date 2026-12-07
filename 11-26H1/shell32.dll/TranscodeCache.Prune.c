/*
 * XREFs of TranscodeCache::Prune
 * Callers:
 *     TranscodeCache::Write
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___
 *     TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___
 */

// Hidden C++ exception states: #wind=1
void __fastcall TranscodeCache::Prune(const WCHAR *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 i; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  char v7; // [rsp+20h] [rbp-E0h]
  PCWSTR *v8[3]; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h]
  WCHAR FileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszMore[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPathOut[264]; // [rsp+490h] [rbp+390h] BYREF

  pszPathIn[0] = a1;
  if ( (int)StringCchPrintfW(pszMore, 0x50uLL, L"%s*", L"TranscodedWallpaper_") >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], pszMore) >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v8[0] = pszPathIn;
    v8[1] = (PCWSTR *)&v10;
    TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___(pszPathOut, (__int64)v8);
    v2 = (_QWORD *)v10;
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3) > 4 )
    {
      LOBYTE(v1) = v7;
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        (FILETIME *)v10,
        *((FILETIME **)&v10 + 1),
        0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3),
        v1);
      v2 = (_QWORD *)v10;
      v3 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3) - 4;
      for ( i = 0LL; i < v3; ++i )
      {
        if ( PathCchCombine(FileName, 0x104uLL, pszPathIn[0], (PCWSTR)&v2[21 * i]) >= 0 )
        {
          DeleteFileW(FileName);
          v5 = -1LL;
          do
          {
            ++v5;
          }
          while ( FileName[v5] );
          v6 = 2 * v5 - 10;
          if ( v6 >= 0x208 )
          {
            _report_rangecheckfailure();
          }
          *(WCHAR *)((char *)FileName + v6) = 0;
          DeleteFileW(FileName);
          if ( (int)StringCchPrintfW(pszMore, 0x104uLL, L"%s_HDR_*", FileName) >= 0 )
          {
            v8[0] = pszPathIn;
            TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___(pszMore, v8);
          }
        }
        v2 = (_QWORD *)v10;
      }
    }
    if ( v2 )
    {
      std::_Deallocate<16>(v2, (const struct std::nothrow_t *)(8 * ((v11 - (__int64)v2) >> 3)));
    }
  }
}
