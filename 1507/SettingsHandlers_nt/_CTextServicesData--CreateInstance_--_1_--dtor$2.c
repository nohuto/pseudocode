/*
 * XREFs of _CTextServicesData::CreateInstance_::_1_::dtor$2 @ 0x18012240D
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180011F70 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTextServicesData::CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 56), (const struct std::nothrow_t *)&std::nothrow);
}
