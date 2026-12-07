/*
 * XREFs of TunneledUsb4PortHackShouldUseComponentRelation
 * Callers:
 *     Usb4AddPoFxRelation
 *     Usb4CleanUpPoFxRelation
 * Callees:
 *     <none>
 */

bool __fastcall TunneledUsb4PortHackShouldUseComponentRelation(__int64 a1)
{
  return _bittest64((const signed __int64 *)(a1 + 1112), 0x26u) && *(_DWORD *)(a1 + 428) < 5;
}
