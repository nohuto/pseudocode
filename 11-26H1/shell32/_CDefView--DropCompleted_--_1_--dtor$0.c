/*
 * XREFs of _CDefView::DropCompleted_::_1_::dtor$0 @ 0x1805D4D69
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDefView::DropCompleted_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 112) + 10LL) )
  {
    *(_QWORD *)(a2 + 48) = 752LL;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 112);
    operator delete(*(void **)(a2 + 56), *(const struct std::nothrow_t **)(a2 + 48));
  }
}
