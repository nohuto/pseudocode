/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180003114
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180002D50 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18002C9D0 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800CB7C8 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180151524 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18022E450 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803593AC (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
