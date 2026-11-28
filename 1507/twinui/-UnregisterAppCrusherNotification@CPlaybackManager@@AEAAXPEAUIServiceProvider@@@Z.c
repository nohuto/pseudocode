/*
 * XREFs of ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1801075FC
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C79A0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801077C0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z @ 0x180107930 (-Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPlaybackManager::UnregisterAppCrusherNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(MultitaskingViewVisibilityService *__hidden, unsigned int); // rsi
  MultitaskingViewVisibilityService *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 47) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, MultitaskingViewVisibilityService **))a2->QueryService)(
           a2,
           &SID_AppCrusher,
           &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
           &v6) >= 0 )
    {
      v4 = *((_DWORD *)this + 47);
      v5 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *__hidden, unsigned int))(*(_QWORD *)v6 + 32LL);
      if ( v5 == MultitaskingViewVisibilityService::Unregister )
        MultitaskingViewVisibilityService::Unregister(v6, v4);
      else
        v5(v6, v4);
      *((_DWORD *)this + 47) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
}
