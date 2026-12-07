/*
 * XREFs of ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBVCExpressionValue@@@Z
 * Callers:
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?erase@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VCExpressionValue@@@2@V?$basic_iterator@$$CBVCExpressionValue@@@2@0@Z
 *     ?reserve_region@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCExpressionValue@@_K0@Z
 */

void __fastcall detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2,
        const struct CExpressionValue *a3)
{
  __int64 v5; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  int *i; // rdi
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = *a1;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - v5) >> 3);
  if ( a2 <= v7 )
  {
    v12 = a1[1];
    v13 = v5 + 72 * a2;
    detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::erase(
      a1,
      &v14,
      &v13,
      &v12);
  }
  else
  {
    v8 = a2 - v7;
    for ( i = detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::reserve_region(
                (__int64)a1,
                v7,
                v8); v8; --v8 )
    {
      i[16] = 0;
      CExpressionValue::CopyFrom((CExpressionValue *)i, a3, v10, v11);
      i += 18;
    }
  }
}
