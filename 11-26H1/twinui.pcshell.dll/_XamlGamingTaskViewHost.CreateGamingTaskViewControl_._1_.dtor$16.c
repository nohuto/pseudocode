/*
 * XREFs of _XamlGamingTaskViewHost::CreateGamingTaskViewControl_::_1_::dtor$16
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall XamlGamingTaskViewHost::CreateGamingTaskViewControl_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 416) = 128LL;
    *(_QWORD *)(a2 + 424) = *(_QWORD *)(a2 + 32);
    operator delete(*(void **)(a2 + 424), *(const struct std::nothrow_t **)(a2 + 416));
  }
}
