/*
 * XREFs of ??1CLibrariesTransfer@@AEAA@XZ @ 0x18059FF68
 * Callers:
 *     ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1805A0D70 (-Release@CLibrariesTransfer@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibrariesTransfer::~CLibrariesTransfer(CLibrariesTransfer *this)
{
  *(_QWORD *)this = &CLibrariesTransfer::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
