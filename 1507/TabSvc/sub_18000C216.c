/*
 * XREFs of sub_18000C216 @ 0x18000C216
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180003E34 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18000BEAA (_CxxThrowException_0.c)
 */

void __fastcall __noreturn sub_18000C216(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 64));
  throw;
}
