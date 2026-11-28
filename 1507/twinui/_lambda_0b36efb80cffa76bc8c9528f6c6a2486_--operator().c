/*
 * XREFs of _lambda_0b36efb80cffa76bc8c9528f6c6a2486_::operator() @ 0x1802184C8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0b36efb80cffa76bc8c9528f6c6a2486_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021AD90 (-Run@-$CTaskWrapper@V_lambda_0b36efb80cffa76bc8c9528f6c6a2486_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219AE8 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall lambda_0b36efb80cffa76bc8c9528f6c6a2486_::operator()(const WCHAR **a1)
{
  HANDLE CurrentThread; // rax
  BOOL v3; // eax
  const WCHAR *v4; // r8
  bool v5; // di
  const WCHAR *v6; // rcx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  int FilePathForDownloadedTemplate; // eax
  const WCHAR *v10; // rcx
  unsigned __int16 **v11; // r8
  unsigned __int16 **v12; // r8
  HANDLE v13; // rax
  LPCWSTR lpNewFileName; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  PCWSTR pszMore[4]; // [rsp+50h] [rbp-20h] BYREF

  CurrentThread = GetCurrentThread();
  v3 = SetThreadPriority(CurrentThread, 0x10000);
  v4 = *a1;
  v5 = v3;
  memset(pszMore, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)pszMore,
              L"!%s",
              v4) >= 0 )
  {
    pszPath = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    lpNewFileName = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v6 = *a1;
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v6, (const unsigned __int16 *)&pszPath, v7) >= 0
      && PathFileExistsW(pszPath) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpNewFileName);
      v15 = -1LL;
      v16 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszMore[0],
                                        (const unsigned __int16 *)&lpNewFileName,
                                        v8);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v10 = *a1;
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                  v10,
                  (const unsigned __int16 *)&pszPath,
                  v11) < 0
        || !PathFileExistsW(pszPath) )
      {
LABEL_11:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpNewFileName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        goto LABEL_12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpNewFileName);
      v15 = -1LL;
      v16 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                        pszMore[0],
                                        (const unsigned __int16 *)&lpNewFileName,
                                        v12);
    }
    if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(lpNewFileName) )
      MoveFileW(pszPath, lpNewFileName);
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
  {
    v13 = GetCurrentThread();
    SetThreadPriority(v13, 0x20000);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
}
