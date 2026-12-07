/*
 * XREFs of RIMCmShouldDeliverSuppressedContact
 * Callers:
 *     RIMCmShouldDeliverSuppressedContactEndState
 *     rimProcessPointerDeviceContact
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMCmShouldDeliverSuppressedContact(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(a1 + 24) == 7 && *(_DWORD *)(a2 + 8) == 16;
}
