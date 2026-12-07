/*
 * XREFs of ??$insert@V?$span_iterator@$$CBE@details@gsl@@$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$span_iterator@$$CBE@details@gsl@@1@Z
 * Callers:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall std::vector<unsigned char>::insert<gsl::details::span_iterator<unsigned char const>,0>(
        char **a1,
        _QWORD *a2,
        char *a3,
        __int64 a4,
        __m128i *a5)
{
  char *v5; // rbp

  v5 = *a1;
  if ( *(_QWORD *)a4 != a5->m128i_i64[0]
    || _mm_srli_si128(*(__m128i *)a4, 8).m128i_u64[0] != _mm_srli_si128(*a5, 8).m128i_u64[0]
    || *(_QWORD *)(a4 + 16) > a5[1].m128i_i64[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    a1,
    a3,
    *(const void **)(a4 + 16),
    a5[1].m128i_i64[0] - *(_QWORD *)(a4 + 16));
  *a2 = &a3[*a1 - v5];
  return a2;
}
