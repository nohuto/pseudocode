/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x180503884
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503A34 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall FeedbackApp::NativeUtils::GetLatestCaptureIndex(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  int v4; // ebx
  HANDLE FirstFileW; // rsi
  signed int LastError; // eax
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // ecx
  signed int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+28h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)a2 = 0;
  memset(lpFileName, 0, sizeof(lpFileName));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)lpFileName,
         L"%s\\*.png",
         this);
  if ( v4 >= 0 )
  {
    FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError == 2 )
      {
        v4 = 0;
        goto LABEL_28;
      }
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 >= 0 && FirstFileW != (HANDLE)-1LL )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = (unsigned __int16)asc_18068978C[0] - (unsigned __int16)FindFileData.cFileName[0];
        if ( asc_18068978C[0] == FindFileData.cFileName[0] )
          v8 = (unsigned __int16)asc_18068978C[1] - (unsigned __int16)FindFileData.cFileName[1];
        if ( !v8 )
          goto LABEL_20;
        v9 = asc_1806A7A00[0] - (unsigned __int16)FindFileData.cFileName[0];
        if ( asc_1806A7A00[0] == (unsigned __int16)FindFileData.cFileName[0] )
        {
          v9 = asc_1806A7A00[1] - (unsigned __int16)FindFileData.cFileName[1];
          if ( asc_1806A7A00[1] == (unsigned __int16)FindFileData.cFileName[1] )
            v9 = asc_1806A7A00[2] - (unsigned __int16)FindFileData.cFileName[2];
        }
        if ( !v9 )
          goto LABEL_20;
        if ( swscanf_s((const wchar_t *const)FindFileData.cFileName, L"Capture%03u.png", &v12) == 1 )
          break;
LABEL_24:
        if ( v4 < 0 )
        {
LABEL_25:
          if ( v4 >= 0 )
            *(_DWORD *)a2 = v7;
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( v7 <= v12 )
        v7 = v12;
LABEL_20:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_25;
        v10 = GetLastError();
        v4 = v10;
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
  return (unsigned int)v4;
}
