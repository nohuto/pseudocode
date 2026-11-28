/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x1801CBAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801CC0FC (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801CC36C (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVAccountsSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802F31E4 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWi.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  HRESULT Instance; // ebx
  LPVOID v10; // rdi
  struct IPopupWindow *v11; // rsi
  HWND *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v13; // rdx
  HWND v14; // rbx
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-41h] BYREF
  struct IPopupWindow *v18; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-31h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-1h] BYREF

  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)(a1 + 24), a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 + 32) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
             a3,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v17) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 32LL))(v17, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    v18 = 0LL;
    v10 = ppv[0];
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 a2,
                 &Rect,
                 1LL,
                 &v18);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 16), v18);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 16), v18);
        if ( Instance >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v11 = v18;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          v21 = *(_OWORD *)hWnd;
          hWnd[0] = (HWND)(a1 - 16);
          UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = (HWND *)___Make_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v17, hWnd, &v21);
          v14 = *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
          *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
          v15 = v17;
          hWnd[0] = v14;
          if ( v17 )
          {
            v17 = 0LL;
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v15,
              v13);
          }
          Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, HWND))(*(_QWORD *)v11 + 168LL))(v11, v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)hWnd);
          if ( Instance >= 0 )
            Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(a1 + 16, &v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
