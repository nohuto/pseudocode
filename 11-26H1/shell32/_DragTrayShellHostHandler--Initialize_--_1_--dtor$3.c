/*
 * XREFs of _DragTrayShellHostHandler::Initialize_::_1_::dtor$3 @ 0x1805D1124
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall DragTrayShellHostHandler::Initialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 48) + 10LL) )
  {
    *(_QWORD *)(a2 + 96) = 640LL;
    *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 48) - 112LL;
    operator delete(*(void **)(a2 + 104), *(const struct std::nothrow_t **)(a2 + 96));
  }
}
