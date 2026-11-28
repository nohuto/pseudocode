/*
 * XREFs of _CDataDeployment::CreateInstance_::_1_::dtor$3 @ 0x18020B38E
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180011F70 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDataDeployment::CreateInstance_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40), (const struct std::nothrow_t *)&std::nothrow);
}
