/*
 * XREFs of IppIsInvalidSourceAddress @ 0x1400F2310
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

bool __fastcall IppIsInvalidSourceAddress(__int64 a1, __int64 a2)
{
  return (*(int (__fastcall **)(__int64))(a1 + 176))(a2) > 2;
}
