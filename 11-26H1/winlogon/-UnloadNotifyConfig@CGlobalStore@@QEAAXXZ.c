/*
 * XREFs of ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ @ 0x140065054
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 * Callees:
 *     NotifyUnloadConfiguration @ 0x14000C5A0 (NotifyUnloadConfiguration.c)
 */

void __fastcall CGlobalStore::UnloadNotifyConfig(CGlobalStore *this)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  NotifyUnloadConfiguration((__int64 *)this + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
