/*
 * XREFs of ?OnStop@CFeedbackUIController@@UEAAJXZ @ 0x18026B430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@Z @ 0x18026B1CC (--$QueueTask@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?GetArgumentsForScreenshotActivation@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503808 (-GetArgumentsForScreenshotActivation@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFeedbackUIController::OnStop(CFeedbackUIController *this)
{
  int ArgumentsForScreenshotActivation; // ebx
  FeedbackApp::NativeUtils *v3; // rcx
  unsigned __int16 **v4; // r8
  __int64 v5; // rcx
  unsigned __int16 v7[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  char v10; // [rsp+38h] [rbp-28h]
  _QWORD v11[3]; // [rsp+40h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-8h]

  ArgumentsForScreenshotActivation = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
                                       *((_QWORD *)this + 2),
                                       0LL);
  if ( ArgumentsForScreenshotActivation >= 0 )
  {
    *(_QWORD *)v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    v3 = (FeedbackApp::NativeUtils *)*((_QWORD *)this + 3);
    v8 = -1LL;
    v9 = -1LL;
    ArgumentsForScreenshotActivation = FeedbackApp::NativeUtils::GetArgumentsForScreenshotActivation(v3, v7, v4);
    if ( ArgumentsForScreenshotActivation >= 0 )
    {
      v11[1] = v8;
      v11[2] = v9;
      v11[0] = *(_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      v12 = 0;
      v10 = 1;
      ArgumentsForScreenshotActivation = Windows::Internal::ComTaskPool::QueueTask<_lambda_aff1be83ab6932bc86cc5153983b50fe_>(
                                           v5,
                                           (__int64)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  }
  return (unsigned int)ArgumentsForScreenshotActivation;
}
