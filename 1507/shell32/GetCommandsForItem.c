/*
 * XREFs of GetCommandsForItem @ 0x180473724
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803AECE0 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1802DC260 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ??$Make@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@5678@@Z @ 0x18046F428 (--$Make@V-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIIt.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180472A94 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x1805812D4 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  struct Windows::Internal::Storage::IItemCommand *v5; // rdi
  signed int Error; // r14d
  struct Windows::Internal::Storage::IItemCommand *v7; // rax
  HMENU v8; // rsi
  char v9; // bl
  int MenuItemCount; // r13d
  signed int v11; // r15d
  bool IsImmersiveTile; // [rsp+30h] [rbp-50h]
  struct Windows::Internal::Storage::IItemCommand *v15; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v17; // [rsp+50h] [rbp-30h] BYREF
  HMENU PopupMenu; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v19[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  v17 = 0LL;
  v5 = 0LL;
  Error = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::permission>((__int64 *)&v15);
  v7 = v15;
  if ( v15 )
  {
    v5 = v15;
    v15 = 0LL;
    v17 = v7;
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  if ( Error >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))a2->lpVtbl->BindToHandler)(
              a2,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214e4_0000_0000_c000_000000000046,
              &punk);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      v8 = PopupMenu;
      if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int, _BYTE))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  v8,
                  0LL,
                  1LL,
                  0x7FFF,
                  2,
                  0);
        IUnknown_SetSite(punk, 0LL);
        if ( Error >= 0 )
        {
          CAppTileHelper::CAppTileHelper((CAppTileHelper *)v19, a2);
          IsImmersiveTile = CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v19);
          v9 = IsImmersiveTile;
          MenuItemCount = GetMenuItemCount(v8);
          v11 = 0;
          do
          {
            if ( v11 >= MenuItemCount )
              break;
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
            if ( (int)_CreateCommandFromContextMenuItem(v9, v8, a2, (struct IContextMenu *)punk, v11, &v15) >= 0 )
            {
              if ( v15 )
                Error = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::IItemCommand *, struct Windows::Internal::Storage::IItemCommand *))(*(_QWORD *)v5 + 104LL))(
                          v5,
                          v15);
              v9 = IsImmersiveTile;
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
            ++v11;
          }
          while ( Error >= 0 );
          if ( Error >= 0 )
            Error = (**(__int64 (__fastcall ***)(struct Windows::Internal::Storage::IItemCommand *, GUID *, _QWORD *))v5)(
                      v5,
                      &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                      a3);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v20);
        }
      }
      CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&PopupMenu);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  return (unsigned int)Error;
}
