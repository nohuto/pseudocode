/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___
 */

__int64 __fastcall PrivacyFlyoutHelper::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        char *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  Microsoft::WRL::Details *v6; // rcx
  bool v9; // zf
  bool v10; // r8
  volatile signed __int32 *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]

  v6 = (Microsoft::WRL::Details *)(CallbackContext + 60);
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, ChangeStamp);
  }
  if ( Buffer && Length == 4 )
  {
    v9 = *Buffer == 0;
    v11 = (volatile signed __int32 *)CallbackContext;
    v10 = !v9;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, ChangeStamp);
    }
    v12 = v10;
    Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___(
      (__int64)v6,
      (__int64)ChangeStamp,
      *((_DWORD *)CallbackContext + 47),
      (__int64)&v11);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)CallbackContext);
  }
  return 0LL;
}
