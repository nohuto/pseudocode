/*
 * XREFs of ??1CExtractIconWForA@@AEAA@XZ @ 0x180318ED8
 * Callers:
 *     ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1803198F0 (-Release@CExtractIconWForA@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExtractIconWForA::~CExtractIconWForA(CExtractIconWForA *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  v1 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
