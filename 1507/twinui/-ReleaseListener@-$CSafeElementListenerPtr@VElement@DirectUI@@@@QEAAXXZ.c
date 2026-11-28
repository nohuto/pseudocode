/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??_ECCommandBar@@UEAAPEAXI@Z @ 0x18010D360 (--_ECCommandBar@@UEAAPEAXI@Z.c)
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801BCB3C (--1-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1801C8B5C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801ECC70 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180271484 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x18033A334 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CBasketActionBar@@UEAA@XZ @ 0x180411A08 (--1CBasketActionBar@@UEAA@XZ.c)
 *     ??1CFileUpdateActionBar@@UEAA@XZ @ 0x180411DB0 (--1CFileUpdateActionBar@@UEAA@XZ.c)
 *     ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC (--1CFloatingBar@@UEAA@XZ.c)
 *     ??1CSaveActionBar@@UEAA@XZ @ 0x180412BDC (--1CSaveActionBar@@UEAA@XZ.c)
 *     ??_ERestrictAutoCompleteBounds@@UEAAPEAXI@Z @ 0x180413820 (--_ERestrictAutoCompleteBounds@@UEAAPEAXI@Z.c)
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x180491F50 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CSecondaryTilePopup@@UEAA@XZ @ 0x1804E6338 (--1CSecondaryTilePopup@@UEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf

  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = *(_DWORD *)(a1 + 24) == 2;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v3 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 8);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *(_QWORD *)(a1 + 8));
    }
  }
}
