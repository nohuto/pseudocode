/*
 * XREFs of ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1804E5BF4
 * Callers:
 *     ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1804E5C80 (--_ECFolderOptionsPsx@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1804E5BC4 (--1-$_Tree@V-$_Tmap_traits@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$les.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderOptionsPsx::~CFolderOptionsPsx(CFolderOptionsPsx *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>((_QWORD **)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
