/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560
 * Callers:
 *     ?_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292680 (-_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180298F70 (-OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 *     ?_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x180436394 (-_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804372FC (-_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804373EC (-_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 *     ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0 (-_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z @ 0x180442034 (-_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 */

int __fastcall CSafeElementListenerPtr<CAppsSearchBox>::AssignListener(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  int result; // eax

  result = -2147467259;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<UIBasketBar>::ReleaseListener();
    *(_QWORD *)(a1 + 16) = a3;
    result = -2147024809;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 8) = a2;
      result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
      if ( result >= 0 )
        return result;
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
