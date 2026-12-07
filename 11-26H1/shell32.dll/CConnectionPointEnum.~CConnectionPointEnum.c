/*
 * XREFs of ??1CConnectionPointEnum@@AEAA@XZ
 * Callers:
 *     ?Release@CConnectionPointEnum@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConnectionPointEnum::~CConnectionPointEnum(CConnectionPointEnum *this)
{
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                  + 24LL));
}
