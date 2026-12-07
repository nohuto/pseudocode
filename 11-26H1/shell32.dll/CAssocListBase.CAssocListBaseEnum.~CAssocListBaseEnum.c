/*
 * XREFs of ??1CAssocListBaseEnum@CAssocListBase@@AEAA@XZ
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAssocListBase::CAssocListBaseEnum::~CAssocListBaseEnum(CAssocListBase::CAssocListBaseEnum *this)
{
  *(_QWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
