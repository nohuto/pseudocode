/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314
 * Callers:
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18009B950 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18009BAC0 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803E6520 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B770 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B7D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A28C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009A7C0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18009A9FC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18009ACA0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009AEF0 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18009AFE0 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18009B058 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18009B094 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x18009B16C (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18009B250 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18009B688 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18009B860 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18009B9BC (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  BOOL v3; // eax
  DirectUI::Value *Value; // rbx
  unsigned int Int; // esi
  BOOL v6; // eax
  void *v7; // rsi
  unsigned int v8; // r14d
  struct IShellItemVtbl *v9; // rbx
  CProperTreeHost *v10; // rcx
  __int64 v11; // rdi
  const struct _GUID *v12; // rdx
  DirectUI::Value *v13; // rdi
  bool Bool; // bl
  char IsRemovableAndNotInCFD; // al
  unsigned int v16; // r8d
  bool IsAppLocationsExpanded; // al
  unsigned int v18; // esi
  struct IShellItemVtbl *lpVtbl; // rbx
  CProperTreeHost *v20; // rcx
  __int64 EnumFlags; // rdi
  struct DirectUI::Value *v22; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-28h] BYREF
  BOOL v24[2]; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v26[8]; // [rsp+50h] [rbp-10h] BYREF

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v22);
  if ( Extent->cx && Extent->cy && !*((_BYTE *)this + 418) && this[55] && this[51] )
  {
    v3 = ShouldNavPaneShowAllFolders();
    ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl[3].QueryInterface)(
      this[51],
      8LL,
      !v3 ? 8 : 0);
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *)&off_18060B3E8,
              2,
              0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    if ( Int )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))this[51]->lpVtbl->QueryInterface)(
             this[51],
             &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
             &v23) >= 0 )
        ((void (__fastcall *)(struct IShellItem *, _QWORD))v23->lpVtbl->BindToHandler)(v23, Int);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
    }
    if ( (int)CProperTreeHost::_LoadOrInitExpandedState((CProperTreeHost *)this) >= 0 )
    {
      *((_DWORD *)this + 106) = 0;
      if ( (int)CProperTreeHost::_AppendHomeRoot((CProperTreeHost *)this) >= 0 )
        ++*((_DWORD *)this + 106);
      if ( (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
      {
        IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
        if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, _QWORD))this[51]->lpVtbl->GetAttributes)(
               this[51],
               this[67],
               32LL,
               IsAppLocationsExpanded ? 2 : 0,
               0LL) >= 0 )
          ++*((_DWORD *)this + 106);
      }
      if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
      {
        v18 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[68]) != 0 ? 2 : 0;
        lpVtbl = this[51]->lpVtbl;
        EnumFlags = CProperTreeHost::_GetEnumFlags(v20);
        ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, _QWORD))lpVtbl->GetAttributes)(
          this[51],
          this[68],
          EnumFlags,
          v18,
          0LL);
      }
      if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v6 = ShouldNavPaneShowAllFolders();
          v7 = ppv;
          v8 = !v6 | 2;
          v9 = this[51]->lpVtbl;
          v11 = CProperTreeHost::_GetEnumFlags(v10);
          ((void (__fastcall *)(struct IShellItem *, void *, __int64, _QWORD, _QWORD))v9->GetAttributes)(
            this[51],
            v7,
            v11,
            v8,
            0LL);
        }
        if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[62]) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[62], 2u);
        }
        *(_QWORD *)v24 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v24);
        if ( SHGetKnownFolderItem(
               &FOLDERID_HomeGroup,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)v24) >= 0
          && (*(unsigned int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)v24 + 48LL))(
               *(_QWORD *)v24,
               0x100000LL,
               v26)
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, *(struct IShellItem **)v24) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, *(struct IShellItem **)v24, 2u);
        }
        v23 = 0LL;
        if ( !*((_BYTE *)this + 528) )
        {
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
          if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v12, (void **)&v23) >= 0 )
          {
            if ( ShouldNavPaneExpandToCurrentFolder()
              || (v13 = DirectUI::Element::GetValue(
                          (DirectUI::Element *)this,
                          (const struct DirectUI::PropertyInfo *)&off_1806096A0,
                          2,
                          0LL),
                  Bool = DirectUI::Value::GetBool(v13),
                  DirectUI::Value::Release(v13),
                  Bool)
              || (IsRemovableAndNotInCFD = CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v23),
                  v16 = 16,
                  IsRemovableAndNotInCFD) )
            {
              v16 = 3;
            }
            CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v23, v16);
          }
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v24);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      }
      *((_BYTE *)this + 528) = 0;
      *((_BYTE *)this + 418) = 1;
    }
    CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
  }
  DirectUI::Value::Release(v22);
}
