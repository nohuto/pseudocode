/*
 * XREFs of ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x180503C30
 * Callers:
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180503AD0 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotsRootFolder(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 **a2)
{
  int Error; // ebx
  LPCWSTR v4; // rdi
  LPCWSTR lpPathName; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  PWSTR ppszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]

  *(_QWORD *)this = 0LL;
  ppszPath = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v10 = -1LL;
  v11 = -1LL;
  Error = SHGetKnownFolderPath(&FOLDERID_Pictures, 0xC000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    lpPathName = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&lpPathName,
              L"%s\\Feedback",
              ppszPath);
    if ( Error >= 0 )
    {
      v4 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      if ( (_WORD)Error == 183 )
        Error = 0;
      if ( Error >= 0 )
      {
        lpPathName = 0LL;
        v8 = 0LL;
        v7 = 0LL;
        *(_QWORD *)this = v4;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)Error;
}
