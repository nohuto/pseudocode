/*
 * XREFs of ??1CLibraryTransferHelper@@AEAA@XZ
 * Callers:
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLibraryTransferHelper::~CLibraryTransferHelper(CLibraryTransferHelper *this)
{
  *(_QWORD *)this = &CLibraryTransferHelper::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
