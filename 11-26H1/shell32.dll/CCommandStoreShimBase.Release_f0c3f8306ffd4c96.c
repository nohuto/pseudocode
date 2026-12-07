/*
 * XREFs of ?Release@CCommandStoreShimBase@@UEAAKXZ
 * Callers:
 *     ?Release@CCommandStoreShimBase@@WBA@EAAKXZ
 *     ?Release@CCommandStoreShimBase@@WBI@EAAKXZ
 *     ?Release@CCommandStoreShimBase@@WCA@EAAKXZ
 *     ?Release@CCommandStoreShimBase@@WCI@EAAKXZ
 *     ?Release@CCommandStoreShimBase@@WDA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CCommandStoreShimBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
