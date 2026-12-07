/*
 * XREFs of ?OnTimerNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMOnTimerNotification
 */

__int64 __fastcall CBaseInput::OnTimerNotification(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v6, "OnTimerNotification", 0LL);
  LODWORD(this) = RIMOnTimerNotification(this[1], v2, v3);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v6, v4);
  return (unsigned int)this;
}
