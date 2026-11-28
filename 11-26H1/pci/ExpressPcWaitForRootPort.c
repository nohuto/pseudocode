/*
 * XREFs of ExpressPcWaitForRootPort @ 0x140085D68
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciDevice_GetDelayTime @ 0x140003D38 (PciDevice_GetDelayTime.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciDevice_DelayByTimePassive @ 0x140019828 (PciDevice_DelayByTimePassive.c)
 */

bool __fastcall ExpressPcWaitForRootPort(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int DelayTime; // eax
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v9 = 0LL;
  DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcWaitForRootPort");
  DelayTime = PciDevice_GetDelayTime(a1, 0xAu, &v9);
  v6 = v9;
  v9 = 50LL;
  if ( DelayTime < 0 )
    v6 = 1000000LL;
  v7 = v6 / 50;
  do
  {
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(a2 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 114LL) + 8,
      2u);
    if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 )
      break;
    PciDevice_DelayByTimePassive(&v9);
    ++v4;
  }
  while ( v4 < (unsigned int)v7 );
  return (*(_BYTE *)(a2 + 8) & 0x10) == 0;
}
