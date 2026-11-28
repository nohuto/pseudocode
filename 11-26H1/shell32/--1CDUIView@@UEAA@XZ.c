/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x1801BEB10
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801BEAD0 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1801BEB44 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
