/*
 * XREFs of ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x1804463D0
 * Callers:
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x180446184 (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     ?SetFlags@CStaticPropertyControl@@W7EAAJHH@Z @ 0x180446430 (-SetFlags@CStaticPropertyControl@@W7EAAJHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::SetFlags(CStaticPropertyControl *this, int a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *((_QWORD *)this + 34);
  v5 = a2 | 2;
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v5);
  return CPropertyControlBase::SetFlags(this, v5, a3);
}
