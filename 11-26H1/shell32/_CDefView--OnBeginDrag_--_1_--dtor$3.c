/*
 * XREFs of _CDefView::OnBeginDrag_::_1_::dtor$3 @ 0x1805CDD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDefView::OnBeginDrag_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 48) + 10LL) )
  {
    *(_QWORD *)(a2 + 144) = 1568LL;
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 48);
    operator delete(*(void **)(a2 + 152), *(const struct std::nothrow_t **)(a2 + 144));
  }
}
