/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x1800B0E48
 * Callers:
 *     SHCreateDesktop @ 0x1800B0CC0 (SHCreateDesktop.c)
 * Callees:
 *     ??0CProfferService@@IEAA@XZ @ 0x18006275C (--0CProfferService@@IEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801FCC48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax

  *((_DWORD *)this + 34) = 0;
  CProfferService::CProfferService((CDesktopBrowser *)((char *)this + 88));
  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `IInvokeContextMenuCommand'};
  *v4 = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 35) = 1;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_WORD *)this + 126) = 0;
  *((_WORD *)this + 146) = 0;
  *((_BYTE *)this + 294) = 0;
  *((_QWORD *)this + 54) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 448,
    8uLL,
    0x15uLL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
  *((_QWORD *)this + 93) = a2;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_DWORD *)this + 196) = 0;
  *((_BYTE *)this + 788) = 0;
  *((_QWORD *)this + 99) = 0LL;
  *((_DWORD *)this + 200) = RegisterWindowMessageW(L"FILE_EXPLORER_CONTEXTMENU_INVOKEMENUITEM");
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_DWORD *)this + 214) = 0;
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  v5 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  *v5 = v5;
  v5[1] = v5;
  *((_QWORD *)this + 108) = v5;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 7LL;
  *((_QWORD *)this + 114) = 8LL;
  *((_DWORD *)this + 214) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (char *)this + 880,
    16LL,
    *((_QWORD *)this + 108));
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 8LL))(*((_QWORD *)this + 93));
  return this;
}
