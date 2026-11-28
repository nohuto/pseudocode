/*
 * XREFs of ??1CAssocListBaseEnum@CAssocListBase@@AEAA@XZ @ 0x1804A0410
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1804A1330 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAssocListBase::CAssocListBaseEnum::~CAssocListBaseEnum(CAssocListBase::CAssocListBaseEnum *this)
{
  *(_QWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
