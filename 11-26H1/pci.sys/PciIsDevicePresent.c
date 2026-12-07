/*
 * XREFs of PciIsDevicePresent
 * Callers:
 *     ExpressBridgeFindPcTriggeredDevice
 *     PcipSurpriseRemoveAndReenumerateSelf
 * Callees:
 *     PciReadSlotConfig
 */

bool __fastcall PciIsDevicePresent(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rcx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_QWORD *)(a1 + 144);
  v4 = 0;
  PciReadSlotConfig(v2, v1, (unsigned __int8 *)&v4, 0, 2u);
  return v4 && v4 != -1;
}
