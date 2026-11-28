/*
 * XREFs of _LibraryQueryFolder::CreateViewObject_::_1_::dtor$8 @ 0x1805CD322
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall LibraryQueryFolder::CreateViewObject_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 10LL) )
  {
    *(_QWORD *)(a2 + 104) = 256LL;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 96);
    operator delete(*(void **)(a2 + 112), *(const struct std::nothrow_t **)(a2 + 104));
  }
}
