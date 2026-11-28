/*
 * XREFs of TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___ @ 0x180512E6C
 * Callers:
 *     TranscodeCache::Prune @ 0x180514DDC (TranscodeCache--Prune.c)
 * Callees:
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1801FA93C (_lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

int __fastcall TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___(LPCWSTR lpFileName, __int64 a2)
{
  HANDLE FirstFile; // rax
  void *v5; // rbx
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-268h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(lpFileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  v5 = FirstFile;
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()(a2, (__int64)&FindFileData);
    }
    while ( FindNextFileW(v5, &FindFileData) );
    LODWORD(FirstFile) = FindClose(v5);
  }
  return (int)FirstFile;
}
