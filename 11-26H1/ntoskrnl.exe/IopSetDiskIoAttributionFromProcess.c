/*
 * XREFs of IopSetDiskIoAttributionFromProcess
 * Callers:
 *     IoPageReadEx
 *     IoSetDiskIoAttributionFromThread
 *     IoSetIoAttributionIrp
 *     IoSynchronousPageWriteEx
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     IopSetDiskIoAttributionExtension
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall IopSetDiskIoAttributionFromProcess(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbp
  KIRQL v6; // al
  __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 1752) )
  {
    return 3221226021LL;
  }
  v5 = 0LL;
  v6 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
  v7 = *(_QWORD *)(a2 + 1752);
  v8 = v6;
  if ( v7 )
  {
    v5 = *(_QWORD *)(v7 + 24);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(&IopDiskIoAttributionLock, 0xBFFFFFFF);
    _InterlockedDecrement(&IopDiskIoAttributionLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&IopDiskIoAttributionLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v8);
  }
  __writecr8(v8);
  if ( !v7 )
  {
    return 3221226021LL;
  }
  result = IopSetDiskIoAttributionExtension(a1, v5, (__int64)KeGetCurrentThread(), 0);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
