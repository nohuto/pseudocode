/*
 * XREFs of ??1CConnectionPointEnum@@AEAA@XZ @ 0x18016A4EC
 * Callers:
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x18016A4B0 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectionPointEnum::~CConnectionPointEnum(CConnectionPointEnum *this)
{
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                  + 24LL));
}
