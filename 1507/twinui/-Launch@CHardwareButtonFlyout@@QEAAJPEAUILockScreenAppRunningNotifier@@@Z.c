/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18050532C
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1804E4990 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x180503D2C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x180504790 (-Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Launch(
        __int64 CallbackContext,
        struct ILockScreenAppRunningNotifier *a2,
        __int64 a3,
        int a4)
{
  int v5; // ebx
  struct CDUINativeHwndHost *v6; // rcx
  UINT v7; // eax
  signed int LastError; // eax
  NTSTATUS WnfStateData; // eax
  NTSTATUS v10; // eax
  struct ILockScreenAppRunningNotifier *v12; // [rsp+50h] [rbp+8h] BYREF
  struct CDUINativeHwndHost *ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  ChangeStamp = 0LL;
  *(_BYTE *)(CallbackContext + 376) = 0;
  v5 = CDUINativeHwndHost::Create(CallbackContext, (__int64)a2, a3, a4, (HINSTANCE)&_ImageBase, &ChangeStamp);
  if ( v5 >= 0 )
  {
    v6 = ChangeStamp;
    *(_QWORD *)(CallbackContext + 40) = ChangeStamp;
    *((_QWORD *)v6 + 6) = CallbackContext;
    *(_QWORD *)(CallbackContext + 56) = DirectUI::NativeHWNDHost::GetHWND(v6);
    v7 = RegisterWindowMessageW(L"SHELLHOOK");
    *(_DWORD *)(CallbackContext + 20) = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      if ( RegisterShellHookWindow(*(HWND *)(CallbackContext + 56)) )
      {
        WnfStateData = RtlQueryWnfStateData(
                         (PWNF_CHANGE_STAMP)&ChangeStamp,
                         WNF_SRC_SYSTEM_RADIO_CHANGED,
                         (PWNF_USER_CALLBACK)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
                         0LL,
                         0LL);
        v5 = WnfStateData | 0x10000000;
        if ( WnfStateData >= 0 )
        {
          v10 = RtlSubscribeWnfStateChangeNotification(
                  (PVOID *)(CallbackContext + 392),
                  WNF_SRC_SYSTEM_RADIO_CHANGED,
                  (WNF_CHANGE_STAMP)ChangeStamp,
                  CHardwareButtonFlyout::s_RadioChangeCallback,
                  (PVOID)CallbackContext,
                  0LL,
                  0,
                  0);
          v5 = v10 | 0x10000000;
          if ( v10 >= 0 )
          {
            Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)(CallbackContext + 408));
            return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
                                   (__int64 *)(CallbackContext + 408),
                                   (HWND *)(CallbackContext + 56),
                                   &v12);
          }
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
