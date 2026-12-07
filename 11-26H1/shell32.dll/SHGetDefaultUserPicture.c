/*
 * XREFs of SHGetDefaultUserPicture
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetUserPicturePathEx
 */

__int64 __fastcall SHGetDefaultUserPicture(unsigned __int16 *a1, unsigned int a2)
{
  unsigned __int64 v2; // r14
  __int64 result; // rax
  HANDLE FirstFileW; // rbx
  int v6; // esi
  unsigned int v7; // edi
  unsigned __int64 v8; // [rsp+20h] [rbp-4A8h]
  unsigned __int64 v9; // [rsp+30h] [rbp-498h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-488h] BYREF
  WCHAR pszPath[264]; // [rsp+290h] [rbp-238h] BYREF

  v2 = a2;
  LODWORD(v9) = 0;
  LODWORD(v8) = 260;
  result = SHGetUserPicturePathEx(0LL, 2, 0LL, pszPath, v8, 0LL, v9);
  if ( (int)result >= 0 )
  {
    if ( PathCchAppend(pszPath, 0x104uLL, L"*.*") < 0 )
    {
      return 2147500037LL;
    }
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(pszPath, &FindFileData);
    if ( !Seed )
    {
      Seed = GetTickCount();
    }
    if ( FirstFileW == (HANDLE)-1LL )
    {
      return 2147500037LL;
    }
    v6 = 0;
    v7 = 0;
    do
    {
      if ( !(unsigned int)PathIsDotOrDotDotW(FindFileData.cFileName) )
      {
        ++v7;
        if ( RtlRandomEx(&Seed) <= 0x7FFFFFFF / v7 )
        {
          v6 = 1;
          PathRemoveFileSpecW(pszPath);
          PathCchAppend(pszPath, 0x104uLL, FindFileData.cFileName);
        }
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) && v7 < 0x64 );
    FindClose(FirstFileW);
    if ( !v6 )
    {
      return 2147500037LL;
    }
    else
    {
      return StringCchCopyW(a1, v2, pszPath);
    }
  }
  return result;
}
