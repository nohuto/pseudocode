/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180040240
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18004036C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800E3280 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800278E0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180040BA0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(_QWORD, __int64, __int64, _QWORD); // rdi
  unsigned __int64 i; // rdi
  __int64 (__fastcall *v11)(__int64, __int64); // r14
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)dword_18072F150;
  if ( (dword_18072F150 & 1) == 0 )
  {
    dword_18072F150 |= 1u;
    qword_18072F158[0] = (__int64)&SID_ImmersiveAppPositioner;
    result = (__int64)&IID_ISplashScreenIconicBitmap;
    qword_18072F160 = (__int64)&IID_ISplashScreenIconicBitmap;
  }
  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)qword_18072F158[i],
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)ppvOut + 24LL);
        if ( v11 == CIconicRepresentationLoader::OnAppRemovedFromBackstack )
          CIconicRepresentationLoader::OnAppRemovedFromBackstack((__int64)ppvOut, a2);
        else
          ((void (__fastcall *)(void *, __int64, _QWORD))v11)(ppvOut, a2, a3);
      }
      result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
  }
  v8 = *(_QWORD *)(a1 + 120);
  if ( v8 )
  {
    v9 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      return CSwitcherNotificationService::OnAppRemovedFromSwitcher(*(_QWORD *)(a1 + 120), a2, 1LL, a3);
    else
      return v9(*(_QWORD *)(a1 + 120), a2, 1LL, a3);
  }
  return result;
}
