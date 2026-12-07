/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 *     WrapInfotip
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  CFSIDLData *v11; // rax
  CFSIDLData *v12; // rsi
  int CLSIDKey; // ebx
  volatile signed __int32 **v14; // rax
  HKEY *v15; // rax
  const char *v16; // rdx
  tip2::details *v17; // rax
  __int16 v18; // dx
  const char *v19; // rdx
  tip2::details *v20; // rsi
  volatile signed __int32 *v21; // rdi
  __int64 v23; // [rsp+20h] [rbp-A1h]
  volatile signed __int32 *v24[2]; // [rsp+40h] [rbp-81h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-71h] BYREF
  void *v26; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-19h] BYREF

  v24[0] = (volatile signed __int32 *)a2;
  *(_QWORD *)&v27 = a6;
  *ppv = 0LL;
  if ( a3 && IsEqualGUID(riid, &IID_IDataObject) )
  {
    v11 = (CFSIDLData *)operator new(0x848uLL);
    v12 = v11;
    *(_QWORD *)&v27 = v11;
    if ( v11 )
    {
      CFSIDLData::CFSIDLData(v11, *(const ITEMIDLIST **)(this + 80), a3, a4);
      *(_QWORD *)v12 = &CBitBucketData::`vftable'{for `IDataObject'};
      *((_QWORD *)v12 + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
      *((_QWORD *)v12 + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
      *((_QWORD *)v12 + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
      *((_QWORD *)v12 + 264) = this - 8;
      _InterlockedIncrement((volatile signed __int32 *)(this + 72));
      CLSIDKey = (**(__int64 (__fastcall ***)(CFSIDLData *, struct _GUID *, void **))v12)(v12, riid, ppv);
      (*(void (__fastcall **)(CFSIDLData *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
    return (unsigned int)CLSIDKey;
  }
  if ( IsEqualGUID(riid, &IID_IContextMenu) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
    {
      v24[0] = 0LL;
      v14 = tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::ensure_data(v24);
      tip2::details::shared_data<0,0,1>::start((__int64)(*v14 + 2), &v27);
      v26 = 0LL;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v26);
      LODWORD(v23) = 9;
      CLSIDKey = SHRegGetCLSIDKey((__int64)&CLSID_RecycleBin, (__int64)L"RecycledObjects", 0LL, 0LL, v23, (__int64)v15);
      if ( CLSIDKey >= 0 )
      {
        *(_QWORD *)&v27 = v26;
        pdcm.hwnd = a2;
        if ( this == 8 )
        {
          pdcm.pcmcb = 0LL;
        }
        else
        {
          pdcm.pcmcb = (IContextMenuCB *)(this + 32);
        }
        pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
        pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 8));
        pdcm.cidl = a3;
        *(&pdcm.cidl + 1) = 0;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        pdcm.punkAssociationInfo = 0LL;
        *(_QWORD *)&pdcm.cKeys = 1LL;
        pdcm.aKeys = (const HKEY *)&v27;
        CLSIDKey = SHCreateDefaultContextMenu(&pdcm, riid, ppv);
        if ( CLSIDKey >= 0 )
        {
          v20 = tip2::details::reason_string(
                  (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::context_menu_created",
                  v19);
          v21 = *tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::ensure_data(v24)
              + 2;
          if ( tip2::details::shared_data<0,0,1>::begin_update((__int64)v21) )
          {
            tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock((__int64)v21, 1, (__int64)v20);
          }
          tip2::details::shared_data<0,0,1>::end_update((__int64)v21);
          if ( v24[0] )
          {
            tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)(v24[0] + 2));
          }
          goto LABEL_20;
        }
        v17 = tip2::details::reason_string(
                (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::context_menu_create_failed",
                v19);
        v18 = 3;
      }
      else
      {
        v17 = tip2::details::reason_string(
                (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::registry_key_open_failed",
                v16);
        v18 = 2;
      }
      tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::complete_and_fail(
        (__int64 *)v24,
        v18,
        (__int64)v17);
LABEL_20:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v26);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(v24);
      return (unsigned int)CLSIDKey;
    }
    pdcm.hwnd = a2;
    if ( this == 8 )
    {
      pdcm.pcmcb = 0LL;
    }
    else
    {
      pdcm.pcmcb = (IContextMenuCB *)(this + 32);
    }
    pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 8));
    pdcm.cidl = a3;
    *(&pdcm.cidl + 1) = 0;
    pdcm.apidl = (LPCITEMIDLIST *)a4;
    memset(&pdcm.punkAssociationInfo, 0, 24);
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  else if ( _(&IID_IDropTarget, riid) || _(riid, &IID_IQueryAssociations) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( a3 == 1 )
  {
    v26 = 0LL;
    CLSIDKey = CBitBucket::_FolderFromIDList(
                 (CBitBucket *)(this - 8),
                 (const ITEMIDLIST *)*a4,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v26);
    if ( CLSIDKey >= 0 )
    {
      CLSIDKey = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *, __int64, const struct _ITEMIDLIST_RELATIVE **, struct _GUID *, _QWORD, void **))(*(_QWORD *)v26 + 80LL))(
                   v26,
                   v24[0],
                   1LL,
                   a4,
                   riid,
                   v27,
                   ppv);
      if ( CLSIDKey >= 0 && IsEqualGUID(riid, &IID_IQueryInfo) )
      {
        WrapInfotip(
          this & -(__int64)(this != 8),
          (__int64)*a4,
          (__int64)PKEY_Recycle_DeletedFrom,
          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)CLSIDKey;
}
