/*
 * XREFs of _CDefView::PrepareForDragOperation_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CDefView::PrepareForDragOperation_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 80) + 10LL) )
  {
    *(_QWORD *)(a2 + 96) = 1568LL;
    *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 80);
    operator delete(*(void **)(a2 + 104), *(const struct std::nothrow_t **)(a2 + 96));
  }
}
