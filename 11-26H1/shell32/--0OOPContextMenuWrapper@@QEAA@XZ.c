/*
 * XREFs of ??0OOPContextMenuWrapper@@QEAA@XZ @ 0x1802DB56C
 * Callers:
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x1802D98C8 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801FCC48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1802DB454 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContex.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::OOPContextMenuWrapper(OOPContextMenuWrapper *this)
{
  _QWORD *v2; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IContextMenu2,IContextMenu3,IShellExtInit>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellExtInit>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &OOPContextMenuWrapper::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &OOPContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IContextMenu2,IContextMenu3,IShellExtInit>'};
  *((_QWORD *)this + 2) = &OOPContextMenuWrapper::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &OOPContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellExtInit>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v2 = operator new(0x18uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 7) = v2;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_QWORD *)this + 13) = 8LL;
  *((_DWORD *)this + 12) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (unsigned __int64 **)this + 9,
    0x10uLL,
    *((_QWORD *)this + 7));
  return this;
}
