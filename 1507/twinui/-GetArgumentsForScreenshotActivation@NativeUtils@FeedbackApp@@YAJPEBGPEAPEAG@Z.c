/*
 * XREFs of ?GetArgumentsForScreenshotActivation@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503808
 * Callers:
 *     ?OnStop@CFeedbackUIController@@UEAAJXZ @ 0x18026B430 (-OnStop@CFeedbackUIController@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall FeedbackApp::NativeUtils::GetArgumentsForScreenshotActivation(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  wchar_t *v5; // rcx
  wchar_t *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v7,
         L"%s%s",
         L"UIF:",
         this);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    *(_QWORD *)a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
