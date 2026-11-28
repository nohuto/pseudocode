/*
 * XREFs of ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18051C9A0
 * Callers:
 *     ?Release@CBaseCategorizer@@W7EAAKXZ @ 0x180166A60 (-Release@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?Release@CBaseCategorizer@@WBA@EAAKXZ @ 0x180166A70 (-Release@CBaseCategorizer@@WBA@EAAKXZ.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x180224C94 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CRatingsCategorizer_CreateInstance @ 0x180224E60 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x180225040 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (*(void (__fastcall **)(CBaseCategorizer *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
