/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z
 * Callees:
 *     ??$new_value@AEBUTypeDef@bond@@@?$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z
 */

bond::TypeDef **__fastcall bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
        bond::TypeDef **a1,
        const struct bond::TypeDef **a2)
{
  bond::TypeDef *v2; // rax

  v2 = 0LL;
  if ( *a2 )
  {
    v2 = bond::nullable<bond::TypeDef,void>::new_value<bond::TypeDef const &>((__int64)a1, *a2);
  }
  *a1 = v2;
  return a1;
}
