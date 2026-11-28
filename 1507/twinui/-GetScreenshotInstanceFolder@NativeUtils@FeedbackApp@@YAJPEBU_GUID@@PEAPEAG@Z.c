/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180503AD0
 * Callers:
 *     ?ShowScreenshotUI@CFeedbackUIController@@UEAAJXZ @ 0x18026B690 (-ShowScreenshotUI@CFeedbackUIController@@UEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x180503C30 (-GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
        FeedbackApp::NativeUtils *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // rdx
  int ScreenshotsRootFolder; // ebx
  __int64 v7; // r9
  LPCWSTR v8; // rdi
  int v10; // [rsp+28h] [rbp-39h]
  int v11; // [rsp+30h] [rbp-31h]
  int v12; // [rsp+38h] [rbp-29h]
  int v13; // [rsp+40h] [rbp-21h]
  int v14; // [rsp+48h] [rbp-19h]
  int v15; // [rsp+50h] [rbp-11h]
  int v16; // [rsp+58h] [rbp-9h]
  int v17; // [rsp+60h] [rbp-1h]
  int v18; // [rsp+68h] [rbp+7h]
  int v19; // [rsp+70h] [rbp+Fh]
  LPCWSTR lpPathName; // [rsp+78h] [rbp+17h] BYREF
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+98h] [rbp+37h]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]

  *(_QWORD *)&a2->Data1 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder((FeedbackApp::NativeUtils *)&v23, v5);
  if ( ScreenshotsRootFolder >= 0 )
  {
    v19 = *((unsigned __int8 *)this + 15);
    v18 = *((unsigned __int8 *)this + 14);
    v17 = *((unsigned __int8 *)this + 13);
    v16 = *((unsigned __int8 *)this + 12);
    v15 = *((unsigned __int8 *)this + 11);
    v7 = *(unsigned int *)this;
    v14 = *((unsigned __int8 *)this + 10);
    v13 = *((unsigned __int8 *)this + 9);
    v12 = *((unsigned __int8 *)this + 8);
    v11 = *((unsigned __int16 *)this + 3);
    v10 = *((unsigned __int16 *)this + 2);
    lpPathName = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (wchar_t **)&lpPathName,
                              L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              v23,
                              v7,
                              v10,
                              v11,
                              v12,
                              v13,
                              v14,
                              v15,
                              v16,
                              v17,
                              v18,
                              v19);
    if ( ScreenshotsRootFolder >= 0 )
    {
      v8 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        ScreenshotsRootFolder = 0;
      else
        ScreenshotsRootFolder = ResultFromKnownLastError();
      if ( (_WORD)ScreenshotsRootFolder == 183 )
        ScreenshotsRootFolder = 0;
      if ( ScreenshotsRootFolder >= 0 )
      {
        lpPathName = 0LL;
        v22 = 0LL;
        v21 = 0LL;
        *(_QWORD *)&a2->Data1 = v8;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)ScreenshotsRootFolder;
}
