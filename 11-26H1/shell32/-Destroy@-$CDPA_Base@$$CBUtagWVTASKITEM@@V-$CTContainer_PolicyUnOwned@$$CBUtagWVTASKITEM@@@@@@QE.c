/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18017E494
 * Callers:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18017E3E4 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18017E478 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x180195674 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801B13BC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x180322948 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803C2D1C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180446CA4 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804CFED8 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804D0238 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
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
    DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
