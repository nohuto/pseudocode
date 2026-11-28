/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC
 * Callers:
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ??1CAccentBackground@@UEAA@XZ @ 0x180298424 (--1CAccentBackground@@UEAA@XZ.c)
 *     ?OnUnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802991A0 (-OnUnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??1?$CSafeElementListenerPtr@VUILocationBar@@@@QEAA@XZ @ 0x1804116EC (--1-$CSafeElementListenerPtr@VUILocationBar@@@@QEAA@XZ.c)
 *     ??1CBasketActionBar@@UEAA@XZ @ 0x180411A08 (--1CBasketActionBar@@UEAA@XZ.c)
 *     ??1CFileUpdateActionBar@@UEAA@XZ @ 0x180411DB0 (--1CFileUpdateActionBar@@UEAA@XZ.c)
 *     ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC (--1CFloatingBar@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     ??1CSaveActionBar@@UEAA@XZ @ 0x180412BDC (--1CSaveActionBar@@UEAA@XZ.c)
 *     ??_ERestrictAutoCompleteBounds@@UEAAPEAXI@Z @ 0x180413820 (--_ERestrictAutoCompleteBounds@@UEAAPEAXI@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 *     ??1CQuickAccess@@MEAA@XZ @ 0x180438C10 (--1CQuickAccess@@MEAA@XZ.c)
 *     ??1UIInputLimitedEditBoxHost@@UEAA@XZ @ 0x18043B7C0 (--1UIInputLimitedEditBoxHost@@UEAA@XZ.c)
 *     ??_EUIUNCAutoCompleteList@@UEAAPEAXI@Z @ 0x18043D600 (--_EUIUNCAutoCompleteList@@UEAAPEAXI@Z.c)
 *     ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8 (-InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ.c)
 *     ??1CNavigationBar@@UEAA@XZ @ 0x180440CE4 (--1CNavigationBar@@UEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180503F8C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSafeElementListenerPtr<UIBasketBar>::ReleaseListener(__int64 a1)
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
