/*
 * XREFs of ??0CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3B10
 * Callers:
 *     ??$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@@Z @ 0x1805C2058 (--$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0CItemLayoutResolver@@QEAA@XZ @ 0x1805C61FC (--0CItemLayoutResolver@@QEAA@XZ.c)
 */

CGroupsLayoutResolver *__fastcall CGroupsLayoutResolver::CGroupsLayoutResolver(CGroupsLayoutResolver *this)
{
  CGroupsLayoutResolver *result; // rax

  CItemLayoutResolver::CItemLayoutResolver(this);
  *((_DWORD *)this + 60) = 1;
  *(_QWORD *)this = &CGroupsLayoutResolver::`vftable'{for `IItemLayoutResolver'};
  *((_QWORD *)this + 1) = &CGroupsLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CGroupsLayoutResolver::`vftable'{for `IGroupBoundsChangeNotification'};
  *((_QWORD *)this + 3) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 38) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 292) = 31LL;
  return result;
}
