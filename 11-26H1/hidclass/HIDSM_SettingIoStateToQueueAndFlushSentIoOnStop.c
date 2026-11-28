/*
 * XREFs of HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x180015A40
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x180015A5C (HidpFdoSetIoStateToQueueAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop(__int64 a1)
{
  return HidpFdoSetIoStateToQueueAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
