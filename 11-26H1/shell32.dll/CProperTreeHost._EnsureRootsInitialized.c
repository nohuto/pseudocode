/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 */

// Hidden C++ exception states: #wind=5
void __fastcall CProperTreeHost::_EnsureRootsInitialized(CProperTreeHost *this)
{
  _DWORD *Extent; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64, _QWORD); // rbx
  BOOL v5; // eax
  unsigned int v6; // r12d
  volatile signed __int32 **v7; // rax
  volatile signed __int32 **v8; // rax
  bool v9; // si
  volatile signed __int32 *v10; // rbx
  BOOL v11; // edi
  __int64 v12; // rsi
  void (__fastcall *v13)(__int64, void *, _QWORD, BOOL, _QWORD); // rbx
  CProperTreeHost *v14; // rcx
  unsigned int EnumFlags; // eax
  void *v16; // rcx
  struct IShellItem *v17; // rcx
  int v18; // eax
  char v19; // bl
  const struct _GUID *v20; // rdx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int128 v22; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+48h] [rbp-21h] BYREF
  int v24; // [rsp+50h] [rbp-19h] BYREF
  struct IShellItem *v25; // [rsp+58h] [rbp-11h] BYREF
  void *ppv; // [rsp+60h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23 = 0LL;
  Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v23);
  if ( *Extent )
  {
    if ( Extent[1] )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( *((_QWORD *)this + 56) )
        {
          v3 = *((_QWORD *)this + 52);
          if ( v3 )
          {
            v4 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 192LL);
            v5 = ShouldNavPaneContextMenuShowAllFoldersOption();
            v4(v3, 8LL, !v5 ? 8 : 0);
            if ( (int)CProperTreeHost::_LoadOrInitExpandedState(this) >= 0 )
            {
              if ( ShouldNavPaneContextMenuShowAllFoldersOption() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              v6 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots(this) )
              {
                pv = 0LL;
                v7 = tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((volatile signed __int32 **)&pv);
                tip2::details::shared_data<1,0,0>::start((__int64)(*v7 + 2), &v22);
                wil::com_ptr_t<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>,wil::err_returncode_policy>::operator=(
                  (volatile signed __int32 **)this + 74,
                  (volatile signed __int32 **)&pv);
                if ( pv )
                {
                  tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release((volatile signed __int32 *)pv);
                }
                pv = 0LL;
                v8 = tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((volatile signed __int32 **)&pv);
                tip2::details::shared_data<0,0,0>::start((__int64)(*v8 + 2), &v22);
                wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::operator=(
                  (volatile signed __int32 **)this + 75,
                  (volatile signed __int32 **)&pv);
                if ( pv )
                {
                  tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
                }
                v9 = ShouldNavPaneContextMenuShowAllFoldersOption();
                v10 = *tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((volatile signed __int32 **)this + 75);
                pv = (LPVOID)v10;
                if ( v10 )
                {
                  _InterlockedIncrement(v10 + 74);
                }
                tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
                *((_BYTE *)v10 + 289) = v9;
                if ( v10 )
                {
                  tip2::details::shared_data<0,0,0>::end_update((__int64)(v10 + 2));
                  wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
                  if ( pv )
                  {
                    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
                  }
                }
                v24 = 0;
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 56),
                       (const GUID *const)&SID_SCommDlgBrowser,
                       &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                       &ppvOut) >= 0 )
                {
                  if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v24) < 0
                    || (v19 = 1, (v24 & 0x20) == 0) )
                  {
                    v19 = 0;
                  }
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                                (volatile signed __int32 **)this + 75,
                                (volatile signed __int32 **)&pv)
                  + 290) = v19;
                  tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((volatile signed __int32 **)&pv);
                }
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v11 = 3 - ShouldNavPaneContextMenuShowAllFoldersOption();
                  v12 = *((_QWORD *)this + 52);
                  v13 = *(void (__fastcall **)(__int64, void *, _QWORD, BOOL, _QWORD))(*(_QWORD *)v12 + 48LL);
                  EnumFlags = CProperTreeHost::_GetEnumFlags(v14);
                  v13(v12, ppv, EnumFlags, v11, 0LL);
                }
                v16 = ppv;
                if ( ppv )
                {
                  ppv = 0LL;
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
                }
                if ( ppvOut )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
              }
              if ( !ShouldNavPaneContextMenuShowAllFoldersOption() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              CProperTreeHost::_AppendAppNodes(this);
              v25 = 0LL;
              if ( !*((_BYTE *)this + 544) )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
                if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v20, (void **)&v25) >= 0 )
                {
                  v24 = 0;
                  if ( ShouldShowItemInNavPane(v25)
                    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v25->lpVtbl->GetAttributes)(
                          v25,
                          0x80000000LL,
                          &v24) )
                  {
                    if ( !ShouldNavPaneContextMenuShowExpandToCurrentFolderOption()
                      && !CProperTreeHost::GetInitialExpand(this)
                      && !CProperTreeHost::_IsRemovableAndNotInCFD((IUnknown **)this, v25) )
                    {
                      v6 = 16;
                    }
                    v18 = CProperTreeHost::_ExpandItemInTree(this, v25, v6);
                    if ( v18 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1138LL,
                        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                        (const char *)(unsigned int)v18);
                    }
                  }
                }
              }
              *((_BYTE *)this + 544) = 0;
              *((_BYTE *)this + 426) = 1;
              v17 = v25;
              if ( v25 )
              {
                v25 = 0LL;
                ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
              }
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v23);
}
