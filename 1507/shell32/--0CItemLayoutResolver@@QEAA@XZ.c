/*
 * XREFs of ??0CItemLayoutResolver@@QEAA@XZ @ 0x1805C61FC
 * Callers:
 *     ??0CPortraitTileLayoutResolver@@QEAA@XZ @ 0x1805C28E8 (--0CPortraitTileLayoutResolver@@QEAA@XZ.c)
 *     ??0CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3B10 (--0CGroupsLayoutResolver@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CItemLayoutResolver *__fastcall CItemLayoutResolver::CItemLayoutResolver(CItemLayoutResolver *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CItemLayoutResolver *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IItemLayoutResolver'};
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IGroupBoundsChangeNotification'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CItemLayoutResolver::`vftable'{for `IItemLayoutResolver'};
  *((_QWORD *)this + 1) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CItemLayoutResolver::`vftable'{for `IGroupBoundsChangeNotification'};
  *((_QWORD *)this + 3) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *(_QWORD *)((char *)this + 132) = 31LL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *(_QWORD *)((char *)this + 156) = 31LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *(_QWORD *)((char *)this + 180) = 31LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *(_QWORD *)((char *)this + 212) = 31LL;
  *((_BYTE *)this + 232) = 0;
  return result;
}
