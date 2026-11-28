/*
 * XREFs of ??1CLibraryTransferHelper@@AEAA@XZ @ 0x18059FF94
 * Callers:
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1805A0DC0 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryTransferHelper::~CLibraryTransferHelper(CLibraryTransferHelper *this)
{
  *(_QWORD *)this = &CLibraryTransferHelper::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
