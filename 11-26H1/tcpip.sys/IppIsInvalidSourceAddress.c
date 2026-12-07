/*
 * XREFs of IppIsInvalidSourceAddress
 * Callers:
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall IppIsInvalidSourceAddress(__int64 a1, __int64 a2)
{
  return (*(int (__fastcall **)(__int64))(a1 + 176))(a2) > 2;
}
