/*
 * XREFs of ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800471A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180047040 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5)
{
  int v9; // esi
  __int64 (__fastcall *v11)(CFSIconOverlayManager *__hidden); // rdi

  g_fLoadExternalOverlays = 1;
  v9 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v9 != g_lOverlayMgrPerProcessCount )
  {
    v11 = *(__int64 (__fastcall **)(CFSIconOverlayManager *__hidden))(*(_QWORD *)qword_180717308 + 48LL);
    if ( v11 == CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers )
      CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(qword_180717308);
    else
      v11(qword_180717308);
    g_lOverlayMgrPerProcessCount = v9;
  }
  return CFSIconOverlayManager::_GetFileOverlayInfo(this, a2, a3, 100, a4, a5);
}
