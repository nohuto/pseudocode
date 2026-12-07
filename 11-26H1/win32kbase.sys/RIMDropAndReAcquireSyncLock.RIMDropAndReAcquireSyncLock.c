/*
 * XREFs of ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 * Callers:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     RIMDeviceIoControl
 * Callees:
 *     RIMUnlockExclusive
 */

RIMDropAndReAcquireSyncLock *__fastcall RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock(
        RIMDropAndReAcquireSyncLock *this,
        struct RawInputManagerObject *a2)
{
  *(_QWORD *)this = 0LL;
  if ( *((struct _KTHREAD **)a2 + 14) == KeGetCurrentThread() )
  {
    *(_QWORD *)this = a2;
    ObReferenceObjectByPointer(a2, 3u, ExRawInputManagerObjectType, 1);
    RIMUnlockExclusive((unsigned __int64 *)(*(_QWORD *)this + 104LL));
  }
  return this;
}
