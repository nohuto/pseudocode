/*
 * XREFs of ?reserve_region@?$vector_facade@UVertexXYW_ColorDW_UV2_AAFixup@@V?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVertexXYW_ColorDW_UV2_AAFixup@@_K0@Z
 * Callers:
 *     ?resize@?$vector_facade@UVertexXYW_ColorDW_UV2_AAFixup@@V?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@std@@V?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@UVertexXYW_ColorDW_UV2_AAFixup@@@detail@@V?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@@detail@@YAXV?$basic_iterator@UVertexXYW_ColorDW_UV2_AAFixup@@@0@0V?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<VertexXYW_ColorDW_UV2_AAFixup,detail::buffer_impl<VertexXYW_ColorDW_UV2_AAFixup,40,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 result; // rax
  __int128 v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  char v18[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v20; // [rsp+C8h] [rbp+48h] BYREF

  detail::buffer_impl<VertexXYW_ColorDW_UV2_AAFixup,40,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    a3);
  v6 = *a1;
  v7 = a1[1];
  v8 = (v7 - *a1) >> 6;
  v9 = v8 - a2;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v16, *a1 + (v8 << 6), a3);
  v14 = v16;
  v15 = v17;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v14, a3);
  v19 = v7;
  v16 = v14;
  v10 = v8 - a2;
  v17 = v15;
  if ( a3 < v8 - a2 )
  {
    v10 = a3;
  }
  v20 = v7 - (v10 << 6);
  detail::move_backward_uninitialized<detail::basic_iterator<VertexXYW_ColorDW_UV2_AAFixup>,stdext::checked_array_iterator<VertexXYW_ColorDW_UV2_AAFixup *>>(
    &v20,
    &v19,
    &v16);
  v11 = a2 << 6;
  if ( v9 > a3 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v16, v6, v8);
    v14 = v16;
    v15 = v17;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v14, v8);
    v12 = v6 + v11;
    v16 = v14;
    v17 = v15;
    std::move_backward<std::move_iterator<VertexXYW_ColorDW_UV2_AAFixup *>,stdext::checked_array_iterator<VertexXYW_ColorDW_UV2_AAFixup *>>(
      (__int64)v18,
      (const void *)(v6 + v11),
      ((v8 - a3) << 6) + v6,
      &v16);
  }
  else
  {
    v12 = v6 + v11;
  }
  result = v12;
  a1[1] += a3 << 6;
  return result;
}
