/*
 * XREFs of ExpressPcClearTriggerStatus @ 0x140036B74
 * Callers:
 *     ExpressBridgeClearDpcStaleTriggerStatus @ 0x14000F9B8 (ExpressBridgeClearDpcStaleTriggerStatus.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressPcClearTriggerStatus(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rdx
  __int64 result; // rax

  v2 = (unsigned __int8 *)(a2 + 8);
  result = *(unsigned __int16 *)v2;
  if ( (result & 1) != 0 )
  {
    *(_WORD *)v2 = result & 0xFFF6 | 1;
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
             v2,
             (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 114LL) + 8,
             2u);
  }
  return result;
}
