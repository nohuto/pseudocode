/*
 * XREFs of TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___
 * Callers:
 *     TranscodeCache::CopySidecars
 * Callees:
 *     __security_check_cookie
 *     _lambda_99c57be34c25fdf58a78ee26a509c597_::operator()
 *     memset_0
 */

int __fastcall TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___(LPCWSTR lpFileName, __int64 a2)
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
      {
        lambda_99c57be34c25fdf58a78ee26a509c597_::operator()(a2, (__int64)&FindFileData);
      }
    }
    while ( FindNextFileW(v5, &FindFileData) );
    LODWORD(FirstFile) = FindClose(v5);
  }
  return (int)FirstFile;
}
