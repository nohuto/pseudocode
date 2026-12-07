/*
 * XREFs of ExpressPcClearTriggerStatus
 * Callers:
 *     ExpressBridgeClearDpcStaleTriggerStatus
 *     ExpressPcProcessWorkQueueItem
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall ExpressPcClearTriggerStatus(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rdx
  int result; // eax

  v2 = (unsigned __int8 *)(a2 + 8);
  result = *(unsigned __int16 *)v2;
  if ( (result & 1) != 0 )
  {
    *(_WORD *)v2 = result & 0xFFF6 | 1;
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
             v2,
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 114LL) + 8,
             2u);
  }
  return result;
}
