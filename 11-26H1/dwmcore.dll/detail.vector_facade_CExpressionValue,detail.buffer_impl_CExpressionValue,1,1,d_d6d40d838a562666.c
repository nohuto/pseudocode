/*
 * XREFs of ?reserve_region@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCExpressionValue@@_K0@Z
 * Callers:
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBVCExpressionValue@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVCExpressionValue@@@std@@V?$checked_array_iterator@PEAVCExpressionValue@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCExpressionValue@@@stdext@@V?$move_iterator@PEAVCExpressionValue@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0CExpressionValue@@QEAA@$$QEAV0@@Z
 *     ??C?$checked_array_iterator@PEAVCExpressionValue@@@stdext@@QEBAPEAVCExpressionValue@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?ensure_extra_capacity@?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

int *__fastcall detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 *v5; // r13
  __int64 v6; // r14
  int *v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  int *v10; // r15
  CExpressionValue *v11; // rbx
  CExpressionValue *v12; // rdi
  int *result; // rax
  int *v14; // r13
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int128 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h]
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  _BYTE v22[32]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v24; // [rsp+D0h] [rbp+50h]

  v5 = (__int64 *)a1;
  detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>::ensure_extra_capacity(a1, a3);
  v6 = *v5;
  v7 = (int *)v5[1];
  v8 = 0x8E38E38E38E38E39uLL * (((__int64)v7 - *v5) >> 3);
  v24 = *v5 + 8 * (((__int64)v7 - *v5) >> 3);
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v20, v24, a3);
  v18 = v20;
  v19 = v21;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v18, a3);
  v9 = v8 - a2;
  if ( a3 < v8 - a2 )
  {
    v9 = a3;
  }
  v20 = v18;
  v21 = v19;
  if ( v7 != &v7[-18 * v9] )
  {
    v14 = &v7[-18 * v9];
    do
    {
      v7 -= 18;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v20);
      v15 = stdext::checked_array_iterator<CExpressionValue *>::operator->(&v20);
      CExpressionValue::CExpressionValue(v15, v7, v16, v17);
    }
    while ( v7 != v14 );
    v5 = (__int64 *)a1;
  }
  if ( v8 - a2 > a3 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v20, v6, v8);
    v18 = v20;
    v19 = v21;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v18, v8);
    v10 = (int *)(v6 + 72 * a2);
    v20 = v18;
    v21 = v19;
    std::move_backward<std::move_iterator<CExpressionValue *>,stdext::checked_array_iterator<CExpressionValue *>>(
      (__int64)v22,
      v10,
      (int *)(v6 + 72 * (v8 - a3)),
      &v20);
  }
  else
  {
    v10 = (int *)(v6 + 72 * a2);
  }
  v11 = (CExpressionValue *)v10;
  if ( v24 >= v6 + 72 * (a2 + a3) )
  {
    v8 = a2 + a3;
  }
  v12 = (CExpressionValue *)(v6 + 72 * v8);
  if ( v10 != (int *)v12 )
  {
    do
    {
      CExpressionValue::DestroyCurrent(v11);
      v11 = (CExpressionValue *)((char *)v11 + 72);
    }
    while ( v11 != v12 );
  }
  result = v10;
  v5[1] += 72 * a3;
  return result;
}
