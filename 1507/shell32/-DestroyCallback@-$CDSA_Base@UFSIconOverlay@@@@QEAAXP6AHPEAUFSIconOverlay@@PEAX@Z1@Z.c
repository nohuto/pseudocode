/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180145C70
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180047260 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<FSIconOverlay>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    *a1 = 0LL;
  }
}
