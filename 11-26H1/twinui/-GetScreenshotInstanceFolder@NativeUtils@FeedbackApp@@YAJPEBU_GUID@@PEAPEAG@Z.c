/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x18037613C
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220368 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x1803762C0 (-GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
        FeedbackApp::NativeUtils *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // rdx
  int ScreenshotsRootFolder; // ebx
  LPCWSTR v7; // rdi
  signed int Error; // eax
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
  __int128 v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+98h] [rbp+37h]
  __int64 v24; // [rsp+A0h] [rbp+3Fh]

  *(_QWORD *)&a2->Data1 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder((FeedbackApp::NativeUtils *)&v22, v5);
  if ( ScreenshotsRootFolder >= 0 )
  {
    lpPathName = 0LL;
    v21 = 0uLL;
    v19 = *((unsigned __int8 *)this + 15);
    v18 = *((unsigned __int8 *)this + 14);
    v17 = *((unsigned __int8 *)this + 13);
    v16 = *((unsigned __int8 *)this + 12);
    v15 = *((unsigned __int8 *)this + 11);
    v14 = *((unsigned __int8 *)this + 10);
    v13 = *((unsigned __int8 *)this + 9);
    v12 = *((unsigned __int8 *)this + 8);
    v11 = *((unsigned __int16 *)this + 3);
    v10 = *((unsigned __int16 *)this + 2);
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)&lpPathName,
                              L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              v22,
                              *(unsigned int *)this,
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
      v7 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      ScreenshotsRootFolder = 0;
      if ( (_WORD)Error != 183 )
        ScreenshotsRootFolder = Error;
      if ( ScreenshotsRootFolder >= 0 )
      {
        lpPathName = 0LL;
        v21 = 0uLL;
        *(_QWORD *)&a2->Data1 = v7;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)ScreenshotsRootFolder;
}
