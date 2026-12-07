/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ
 * Callers:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180728A78 + 48LL))(qword_180728A78);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
