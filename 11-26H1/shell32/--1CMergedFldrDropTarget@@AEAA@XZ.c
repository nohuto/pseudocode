/*
 * XREFs of ??1CMergedFldrDropTarget@@AEAA@XZ @ 0x180414738
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x180416320 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrDropTarget::~CMergedFldrDropTarget(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
