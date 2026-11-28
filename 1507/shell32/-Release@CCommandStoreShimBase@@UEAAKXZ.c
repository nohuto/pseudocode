/*
 * XREFs of ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x18001AB70
 * Callers:
 *     ?Release@CCommandStoreShimBase@@WBA@EAAKXZ @ 0x18016A620 (-Release@CCommandStoreShimBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBI@EAAKXZ @ 0x18016A630 (-Release@CCommandStoreShimBase@@WBI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCA@EAAKXZ @ 0x18016A640 (-Release@CCommandStoreShimBase@@WCA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCI@EAAKXZ @ 0x18016A650 (-Release@CCommandStoreShimBase@@WCI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WDA@EAAKXZ @ 0x18016A660 (-Release@CCommandStoreShimBase@@WDA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStoreShimBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
