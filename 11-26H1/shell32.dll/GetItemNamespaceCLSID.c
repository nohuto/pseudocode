/*
 * XREFs of ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 * Callers:
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 *     ?IsItemInSearch@FileExplorerTelemetryCommon@@YA_NPEAUIShellItem@@@Z
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetItemNamespaceCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  *a2 = GUID_NULL;
  ClassID = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
              a1,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v6);
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)v6 + 112LL))(
                v6,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 )
    {
      goto LABEL_8;
    }
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( !v4 )
    {
LABEL_8:
      v7 = 0LL;
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v7);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v7, (__int64)a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)ClassID;
}
