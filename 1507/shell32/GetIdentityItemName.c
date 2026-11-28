/*
 * XREFs of GetIdentityItemName @ 0x1805013C4
 * Callers:
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x1802A1764 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180345F0C (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180402EA4 (-_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 *     IsNetworkItem @ 0x1804F9A98 (IsNetworkItem.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180582CC4 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetIdentityItemName(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int Related; // esi
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)&v7);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
