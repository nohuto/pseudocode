/*
 * XREFs of ?Release@CDrawProgressBase@@UEAAKXZ @ 0x1801A6E70
 * Callers:
 *     ?Release@CDrawPercentFull@@UEAAKXZ @ 0x1802381A0 (-Release@CDrawPercentFull@@UEAAKXZ.c)
 *     CDrawPercentFull_CreateInstance @ 0x180438DD0 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x180438E60 (CDrawProgressBar_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrawProgressBase::Release(CDrawProgressBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CDrawProgressBase *, __int64))(*(_QWORD *)this + 184LL))(this, 1LL);
  return v1;
}
