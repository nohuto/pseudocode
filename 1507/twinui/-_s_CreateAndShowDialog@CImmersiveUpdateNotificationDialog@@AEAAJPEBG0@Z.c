/*
 * XREFs of ?_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z @ 0x1802885BC
 * Callers:
 *     ?ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ @ 0x1802883F0 (-ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287B58 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Z @ 0x180287C2C (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_eb20b26cbfbc483e31852.c)
 *     ?_s_CreateContent@CImmersiveUpdateNotificationDialog@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180288840 (-_s_CreateContent@CImmersiveUpdateNotificationDialog@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveUpdateNotificationDialog::_s_CreateAndShowDialog(
        CImmersiveUpdateNotificationDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // esi
  LPVOID v6; // rdi
  CImmersiveUpdateNotificationDialog *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-10h] BYREF
  struct DirectUI::Element *v14; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+48h] BYREF

  v14 = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = ppv;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 32LL))(v9, a2);
        if ( v5 < 0 )
          goto LABEL_14;
        v12 = 0LL;
        LODWORD(v14) = 3506;
        v15 = 3506;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,int,int,_lambda_eb20b26cbfbc483e318528a5f3ed1225_ &>(
               &v12,
               &v15,
               (unsigned int *)&v14);
        if ( v5 >= 0 )
        {
          v11 = 0LL;
          LODWORD(v14) = 3572;
          v15 = 3572;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          v5 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,int,int,_lambda_63527b099a67309bde23b40bd0fb79ce_ &>(
                 &v11,
                 &v15,
                 (unsigned int *)&v14);
          if ( v5 >= 0 )
          {
            v13[0] = v12;
            v13[1] = v11;
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, 2LL, v13);
            if ( v5 >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, 0LL);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
              v5 = CImmersiveUpdateNotificationDialog::_s_CreateContent(v7, a3, &v14);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v9 + 344LL))(v9, v14);
                if ( v5 < 0 )
                  DirectUI::Element::Destroy(v14, 0);
                else
                  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 272LL))(v9);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( v5 < 0 )
LABEL_14:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 296LL))(v9);
        StartMessagePump();
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
