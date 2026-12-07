/*
 * XREFs of __lambda_eff292627c2a6db1050739363ba806b1_::operator()_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall _lambda_eff292627c2a6db1050739363ba806b1_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 80) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 240LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 80) - 112LL;
    operator delete(*(void **)(a2 + 40), *(const struct std::nothrow_t **)(a2 + 32));
  }
}
