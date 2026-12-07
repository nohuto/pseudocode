/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepReleaseLockValidate@$01@@YAXXZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<2>(Gre::Base *a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)Gre::Base::Globals(a1);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v1 + 1144);
  GrepReleaseLockValidate<2>();
  return GreReleaseSemaphoreExclusiveInternal(v1 + 1144);
}
