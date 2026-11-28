/*
 * XREFs of __lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl__::_1_::dtor$4 @ 0x1805D6DB6
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl__::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 80) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 32LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 80);
    operator delete(*(void **)(a2 + 40), *(const struct std::nothrow_t **)(a2 + 32));
  }
}
