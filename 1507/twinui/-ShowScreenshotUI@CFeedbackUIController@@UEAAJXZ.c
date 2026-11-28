/*
 * XREFs of ?ShowScreenshotUI@CFeedbackUIController@@UEAAJXZ @ 0x18026B690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180503AD0 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 */

HRESULT __fastcall CFeedbackUIController::ShowScreenshotUI(LPVOID *this)
{
  HRESULT result; // eax
  unsigned __int16 **v3; // r8
  __int64 v4; // rdx
  GUID pguid; // [rsp+20h] [rbp-28h] BYREF

  result = CoCreateGuid(&pguid);
  if ( result >= 0 )
  {
    CoTaskMemFree(this[3]);
    result = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
               (FeedbackApp::NativeUtils *)&pguid,
               (const struct _GUID *)(this + 3),
               v3);
    if ( result >= 0 )
    {
      LOBYTE(v4) = 1;
      return (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)this[2] + 32LL))(this[2], v4);
    }
  }
  return result;
}
