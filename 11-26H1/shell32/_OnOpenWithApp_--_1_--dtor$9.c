/*
 * XREFs of _OnOpenWithApp_::_1_::dtor$9 @ 0x1805D4165
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall OnOpenWithApp_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 56) + 10LL) )
  {
    *(_QWORD *)(a2 + 144) = 288LL;
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 56);
    operator delete(*(void **)(a2 + 152), *(const struct std::nothrow_t **)(a2 + 144));
  }
}
