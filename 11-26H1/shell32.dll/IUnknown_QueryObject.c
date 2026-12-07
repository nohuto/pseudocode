/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()
 *     FolderMustForceFullText
 *     SaveTopViewSettings
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_QueryObject(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int v7; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v10 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
             v10,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
