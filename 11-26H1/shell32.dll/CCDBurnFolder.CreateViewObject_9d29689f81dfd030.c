/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61231461@@@details@wil@@QEAA_NXZ
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CheckStagingArea
 *     Create_ContextMenuOnContextMenuArray
 *     IsEqualGUID
 *     SHCreateShellFolderView
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  _QWORD *v8; // rcx
  int TargetItemFromMergedFolderIDList; // edi
  struct IShellFolderViewCB *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  unsigned int *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  void *v18; // rcx
  __int64 v19; // rdx
  const struct _GUID *v20; // r8
  struct IDropTarget **v21; // r9
  IShellView *v22; // rcx
  struct IShellFolderViewCB *v24; // [rsp+30h] [rbp-40h] BYREF
  void *v25; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CheckDriveRestriction(this, a2);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      v24 = 0LL;
      TargetItemFromMergedFolderIDList = CCDBurnFolder_CreateSFVCB(this, &v24);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        memset(&pcsfv, 0, sizeof(pcsfv));
        pcsfv.cbSize = 32;
        CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
        v10 = v24;
        pcsfv.psfvcb = v24;
        TargetItemFromMergedFolderIDList = SHCreateShellFolderView(&pcsfv, a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v10->lpVtbl[2].MessageSFVCB)(v10);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61231461>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61231461>::GetImpl'::`2'::impl) )
        {
          if ( TargetItemFromMergedFolderIDList >= 0 )
          {
            CheckStagingArea();
          }
        }
      }
    }
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  if ( IsEqualGUID(v8, &IID_IContextMenu) )
  {
    v15 = *((unsigned int *)this + 52);
    v25 = 0LL;
    if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v15, v11, v13, v14) )
    {
      v16 = *((_QWORD *)this + 11);
      v24 = 0LL;
      TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                           v16,
                                           (__int64)&CLSID_StagingFolder,
                                           (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           (__int64)&v24);
      if ( TargetItemFromMergedFolderIDList < 0 )
      {
        return (unsigned int)TargetItemFromMergedFolderIDList;
      }
      TargetItemFromMergedFolderIDList = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, GUID *, void **))v24->lpVtbl[3].MessageSFVCB)(
                                           v24,
                                           0LL,
                                           &BHID_SFViewObject,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           &v25);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v24->lpVtbl[2].MessageSFVCB)(v24);
    }
    else
    {
      TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                           (struct _DPA **)this,
                                           a2,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           (struct IDropTarget **)&v25);
    }
    if ( TargetItemFromMergedFolderIDList < 0 )
    {
      return (unsigned int)TargetItemFromMergedFolderIDList;
    }
    v24 = 0LL;
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v24);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      *(_QWORD *)&pcsfv.cbSize = v24;
      pcsfv.pshf = (IShellFolder *)v25;
      TargetItemFromMergedFolderIDList = Create_ContextMenuOnContextMenuArray(
                                           (struct IContextMenu **)&pcsfv,
                                           v17,
                                           (__int64)a3,
                                           a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v24->lpVtbl[2].MessageSFVCB)(v24);
    }
    v18 = v25;
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  if ( !_(v12, &IID_ITransferDestination) )
  {
    return (unsigned int)CMergedFolder::CreateViewObject((struct _DPA **)this, a2, v20, v21);
  }
  if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(
                        *((unsigned int *)this + 52),
                        v19,
                        (__int64)v20,
                        (unsigned int *)v21) )
  {
    return (unsigned int)-2147024891;
  }
  TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                       (struct _DPA **)this,
                                       a2,
                                       a3,
                                       (struct IDropTarget **)a4);
  if ( TargetItemFromMergedFolderIDList >= 0 )
  {
    v22 = *a4;
    v24 = 0LL;
    if ( ((__int64 (__fastcall *)(IShellView *, GUID *, struct IShellFolderViewCB **))v22->lpVtbl->QueryInterface)(
           v22,
           &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           &v24) >= 0 )
    {
      ((void (__fastcall *)(struct IShellFolderViewCB *, __int64))v24->lpVtbl[5].MessageSFVCB)(v24, 3LL);
      v18 = v24;
      goto LABEL_16;
    }
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
