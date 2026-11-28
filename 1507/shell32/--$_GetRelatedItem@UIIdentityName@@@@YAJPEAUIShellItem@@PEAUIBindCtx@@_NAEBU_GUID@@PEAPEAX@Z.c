/*
 * XREFs of ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8
 * Callers:
 *     ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x1802A1618 (-_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x180355610 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x180355E9C (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x180365A64 (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180366B30 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x180380280 (-CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180381C18 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803831CC (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180384994 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180391B50 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x18045CED0 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180465300 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?EnterFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1804654E0 (-EnterFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1804659F0 (-IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180465AD0 (-LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180465CF0 (-OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180465EE0 (-RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180466010 (-RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1804660F0 (-RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x1804D41D8 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804D46C0 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     IsLibraryCreatedByPolicyHelper @ 0x1804D5714 (IsLibraryCreatedByPolicyHelper.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D7E34 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x1804E6728 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 *     GetKnownFolderId @ 0x1804F4B80 (GetKnownFolderId.c)
 *     GetIdentityItemName @ 0x1805013C4 (GetIdentityItemName.c)
 *     GetItemVolumeRoot @ 0x180501648 (GetItemVolumeRoot.c)
 *     ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059CEE0 (-s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLink.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059EE88 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetRelatedItem<IIdentityName>(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  int v8; // esi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v10) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))a1)(a1, a4, v5);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &a5);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))a5)(a5, a4, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v8 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))a1)(a1, a4, v5);
  return (unsigned int)v8;
}
