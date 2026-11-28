/*
 * XREFs of ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18013DA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180057F1C (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5)
{
  int v9; // ebx

  g_fLoadExternalOverlays = 1;
  v9 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v9 != g_lOverlayMgrPerProcessCount )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180728A78 + 48LL))(qword_180728A78);
    g_lOverlayMgrPerProcessCount = v9;
  }
  return CFSIconOverlayManager::_GetFileOverlayInfo((__int64)this, a2, a3, 100, a4, a5);
}
