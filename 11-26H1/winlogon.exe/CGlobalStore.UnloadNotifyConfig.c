/*
 * XREFs of ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 * Callees:
 *     NotifyUnloadConfiguration
 */

void __fastcall CGlobalStore::UnloadNotifyConfig(CGlobalStore *this)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  NotifyUnloadConfiguration((void **)this + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
