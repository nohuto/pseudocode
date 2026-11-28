/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged_::_1_::dtor$3 @ 0x1805D2355
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 10LL) )
  {
    *(_QWORD *)(a2 + 64) = 704LL;
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 40) - 112LL;
    operator delete(*(void **)(a2 + 72), *(const struct std::nothrow_t **)(a2 + 64));
  }
}
