/*
 * XREFs of _CDrivesDefragmentCommand::Invoke_::_1_::dtor$0 @ 0x1805D53C7
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDrivesDefragmentCommand::Invoke_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 48) + 10LL) )
  {
    *(_QWORD *)(a2 + 56) = 144LL;
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 48);
    operator delete(*(void **)(a2 + 64), *(const struct std::nothrow_t **)(a2 + 56));
  }
}
