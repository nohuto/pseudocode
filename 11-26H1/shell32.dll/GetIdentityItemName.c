/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 * Callers:
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, unsigned int a2, unsigned __int16 **a3)
{
  int Related; // ebx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7.Ptr = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD, unsigned __int16 **))(*(_QWORD *)v7.Ptr + 40LL))(
                v7.Ptr,
                a2,
                a3);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v7.Ptr + 16LL))(v7.Ptr);
  }
  return (unsigned int)Related;
}
