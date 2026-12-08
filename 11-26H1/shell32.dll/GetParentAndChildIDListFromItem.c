/*
 * XREFs of GetParentAndChildIDListFromItem
 * Callers:
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z
 *     _anonymous_namespace_::IsChildOfDataSource
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 GetParentAndChildIDListFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _EVENT_DATA_DESCRIPTOR *a3,
        LPITEMIDLIST *a4,
        ...)
{
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int v8; // edi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  a3->Ptr = 0LL;
  v7 = *a1;
  v11 = 0LL;
  v8 = (*v7)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v11);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v10,
           a4);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _EVENT_DATA_DESCRIPTOR *))v10)(v10, a2, a3);
      if ( v8 < 0 && a4 )
      {
        ILFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
