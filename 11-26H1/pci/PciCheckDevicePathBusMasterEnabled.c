/*
 * XREFs of PciCheckDevicePathBusMasterEnabled @ 0x140025BD0
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x14001BE30 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

char __fastcall PciCheckDevicePathBusMasterEnabled(__int64 a1)
{
  __int64 i; // rdx
  __int64 *v3; // rbx
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
  if ( (v5 & 4) == 0 )
    return 0;
  for ( i = *(_QWORD *)(a1 + 144); ; i = *v3 )
  {
    v3 = (__int64 *)(i + 136);
    if ( !*(_QWORD *)(i + 136) )
      break;
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(i + 176) + 136LL),
      *(_DWORD *)(*(_QWORD *)(i + 176) + 8LL),
      (unsigned __int8 *)&v5,
      4u,
      2u);
    if ( (v5 & 4) == 0 )
      return 0;
  }
  return 1;
}
