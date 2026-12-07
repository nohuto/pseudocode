/*
 * XREFs of _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 40) = 112LL;
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 32);
    operator delete(*(void **)(a2 + 48), *(const struct std::nothrow_t **)(a2 + 40));
  }
}
