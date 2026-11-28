/*
 * XREFs of ?OnSnap@CFeedbackUIController@@UEAAJXZ @ 0x18026B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503A34 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall CFeedbackUIController::OnSnap(CFeedbackUIController *this)
{
  int NextAvailableScreenshotName; // ebx
  FeedbackApp::NativeUtils *v3; // rcx
  unsigned __int16 **v4; // r8
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)this + 3) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v3 = (FeedbackApp::NativeUtils *)*((_QWORD *)this + 3);
    v7 = -1LL;
    v8 = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    v3,
                                    (const unsigned __int16 *)&v6,
                                    v4);
    if ( NextAvailableScreenshotName >= 0 )
      NextAvailableScreenshotName = CScreenShooter::TakeSystemScreenshot(0LL, v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)NextAvailableScreenshotName;
}
