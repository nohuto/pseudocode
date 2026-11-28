/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180016AC0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___ @ 0x1800167C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180016A98 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016B70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplic.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  Microsoft::WRL::Details *v6; // rcx
  bool v9; // zf
  bool v10; // r8
  _DWORD *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]

  v6 = (Microsoft::WRL::Details *)(a4 + 15);
  if ( a4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, a2);
  if ( a5 && a6 == 4 )
  {
    v9 = *a5 == 0;
    v11 = a4;
    v10 = !v9;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, a2);
    v12 = v10;
    Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___(
      (__int64)v6,
      (__int64)a2,
      a4[47],
      (__int64)&v11);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v11);
  }
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(a4);
  return 0LL;
}
