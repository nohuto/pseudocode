/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503A34
 * Callers:
 *     ?OnSnap@CFeedbackUIController@@UEAAJXZ @ 0x18026B3B0 (-OnSnap@CFeedbackUIController@@UEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x180503884 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 */

__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int LatestCaptureIndex; // ebx
  wchar_t *v6; // rax
  wchar_t *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(
                         this,
                         (unsigned __int16 *)&v11,
                         (unsigned int *)a3);
  if ( LatestCaptureIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &v8,
                           L"%s\\Capture%03u.png",
                           this,
                           (unsigned int)(v11 + 1));
    if ( LatestCaptureIndex >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *(_QWORD *)a2 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)LatestCaptureIndex;
}
