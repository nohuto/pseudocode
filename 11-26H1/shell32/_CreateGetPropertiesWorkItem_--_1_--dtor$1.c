/*
 * XREFs of _CreateGetPropertiesWorkItem_::_1_::dtor$1 @ 0x1805D1CF3
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CreateGetPropertiesWorkItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 192), (const struct std::nothrow_t *)&std::nothrow);
}
