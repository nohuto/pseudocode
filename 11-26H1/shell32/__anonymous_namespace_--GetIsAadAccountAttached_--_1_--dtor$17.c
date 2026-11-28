/*
 * XREFs of __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$17 @ 0x1805D9D83
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 64) + 10LL) )
  {
    *(_QWORD *)(a2 + 112) = 384LL;
    *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 64) - 112LL;
    operator delete(*(void **)(a2 + 120), *(const struct std::nothrow_t **)(a2 + 112));
  }
}
