/*
 * XREFs of ??1CDropSource@@AEAA@XZ
 * Callers:
 *     ?Release@CDropSource@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDropSource::~CDropSource(CDropSource *this)
{
  *(_QWORD *)this = &CDropSource::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
