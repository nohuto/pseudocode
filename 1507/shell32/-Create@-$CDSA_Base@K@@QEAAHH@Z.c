/*
 * XREFs of ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801072E4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18012D2B0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1801414BC (-_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18029C630 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BAC10 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18032F398 (--0COperationStatusService@@AEAA@XZ.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180427BA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?Initialize@CAggregateMultipleValues@@QEAAJXZ @ 0x18050C4F4 (-Initialize@CAggregateMultipleValues@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<unsigned long>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(4, a2);
  *a1 = v3;
  return v3 != 0LL;
}
