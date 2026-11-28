/*
 * XREFs of sub_1801779B3 @ 0x1801779B3
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _CxxThrowException_0 @ 0x18016463C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn sub_1801779B3(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 80));
  throw;
}
