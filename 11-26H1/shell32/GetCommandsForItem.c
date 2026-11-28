/*
 * XREFs of GetCommandsForItem @ 0x1804A3B84
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180380490 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18006C1BC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1801CEB88 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CreateExternalObjectVector@UIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@1234@@Z @ 0x1804A20E4 (--$CreateExternalObjectVector@UIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemCommand.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804A368C (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // r8d
  int Error; // edi
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HMENU PopupMenu; // rbx
  char v11; // r15
  int MenuItemCount; // r12d
  signed int v13; // esi
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+60h] [rbp-9h] BYREF
  HMENU v18; // [rsp+68h] [rbp-1h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v19; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Error = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Storage::IItemCommand,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>>(
            v6,
            &v17,
            v7);
  if ( Error >= 0 )
  {
    punk = 0LL;
    BindToHandler = a2->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))BindToHandler)(
              a2,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214e4_0000_0000_c000_000000000046,
              &punk);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      v18 = PopupMenu;
      if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  2);
        IUnknown_SetSite(punk, 0LL);
        if ( Error >= 0 )
        {
          v11 = 0;
          v21 = 0LL;
          LODWORD(v19) = 0;
          *(_QWORD *)&v15 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v15 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v16 = 14;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v21, a2, 1u, (__int64)&v15, 1u) >= 0 )
          {
            v15 = PKEY_AppUserModel_HostEnvironment;
            v16 = 14;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v21, &v15, (LONG *)&v19) >= 0 )
              v11 = (_DWORD)v19 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v13 = 0;
          while ( v13 < MenuItemCount )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            if ( (int)_CreateCommandFromContextMenuItem(v11, PopupMenu, a2, (struct IContextMenu *)punk, v13, &v19) >= 0
              && v19 )
            {
              Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 104LL))(v17);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            ++v13;
            if ( Error < 0 )
              goto LABEL_17;
          }
          Error = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
                    v17,
                    &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                    a3);
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
      CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)Error;
}
