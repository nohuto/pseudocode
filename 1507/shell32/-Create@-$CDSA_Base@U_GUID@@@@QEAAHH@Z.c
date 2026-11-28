/*
 * XREFs of ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180077EA4
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x180078AF8 (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800A5330 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x180204570 (-AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z.c)
 *     ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x1804293E0 (-GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV-$CDPA@VCQueueItem@@V-$CTContainer_Polic.c)
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x1804295A8 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<_GUID>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(16, a2);
  *a1 = v3;
  return v3 != 0LL;
}
