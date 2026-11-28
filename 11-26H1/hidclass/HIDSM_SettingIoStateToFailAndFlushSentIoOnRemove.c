/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x180013A80
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x180013A9C (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
