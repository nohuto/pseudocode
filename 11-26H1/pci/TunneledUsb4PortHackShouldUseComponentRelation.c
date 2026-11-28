/*
 * XREFs of TunneledUsb4PortHackShouldUseComponentRelation @ 0x1400291D4
 * Callers:
 *     Usb4AddPoFxRelation @ 0x140075334 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x140075534 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     <none>
 */

bool __fastcall TunneledUsb4PortHackShouldUseComponentRelation(__int64 a1)
{
  return _bittest64((const signed __int64 *)(a1 + 1112), 0x26u) && *(_DWORD *)(a1 + 428) < 5;
}
