/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1801454DC
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180047330 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1802981E0 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx
  __int64 (__fastcall *v1)(CFSIconOverlayManager *__hidden); // rsi

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    v1 = *(__int64 (__fastcall **)(CFSIconOverlayManager *__hidden))(*(_QWORD *)qword_180717308 + 48LL);
    if ( v1 == CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers )
      CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(qword_180717308);
    else
      v1(qword_180717308);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
