/*
 * XREFs of _CDataDeployment::CreateInstance_::_1_::dtor$0 @ 0x18020B31B
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180011F70 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDataDeployment::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32), (const struct std::nothrow_t *)&std::nothrow);
}
