/*
 * XREFs of ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x180475080
 * Callers:
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1804779D4 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18047CFC0 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABA88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABAC4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     SetTemplateText @ 0x180474E74 (SetTemplateText.c)
 */

__int64 __fastcall ShowToast(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+28h] [rbp-41h] BYREF
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-21h] BYREF
  HSTRING v18[4]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF

  v14 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v14);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v18,
      (const WCHAR *)L"Windows.SystemToast.Devices");
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v18[0], &v15);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v8 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v12);
      if ( v6 >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a1);
        v6 = SetTemplateText(v12, 1u, (__int64)v18[0]);
        if ( v6 >= 0 )
        {
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
          v6 = SetTemplateText(v12, 2u, (__int64)v18[0]);
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            v9 = (__int64 *)Windows::Internal::StringReference::StringReference(
                              v18,
                              L"Windows.UI.Notifications.ToastNotification");
            v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                   *v9,
                   &v16);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              v10 = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v12, &v13);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, a3, v17);
                if ( v6 >= 0 )
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v13);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v6;
}
