/*
 * XREFs of IopFindDiskIoAttribution
 * Callers:
 *     IoGetIoRateControl
 *     IoNotifyQuotaState
 *     IoRecordIoAttribution
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall IopFindDiskIoAttribution(unsigned __int64 a1)
{
  unsigned __int64 v2; // rsi
  KIRQL v3; // al
  unsigned __int64 Root; // rdx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  v3 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
  Root = (unsigned __int64)IopDiskIoAttributionTree.Root;
  v5 = v3;
  if ( (*(_BYTE *)&IopDiskIoAttributionTree.0 & 1) != 0 && IopDiskIoAttributionTree.Root )
  {
    Root = (unsigned __int64)&IopDiskIoAttributionTree ^ (unsigned __int64)IopDiskIoAttributionTree.Root;
  }
  if ( Root )
  {
    do
    {
      if ( a1 < *(_QWORD *)(Root + 24) )
      {
        v6 = *(_QWORD *)Root;
      }
      else
      {
        if ( a1 <= *(_QWORD *)(Root + 24) )
        {
          break;
        }
        v6 = *(_QWORD *)(Root + 8);
      }
      if ( (*(_BYTE *)&IopDiskIoAttributionTree.0 & 1) != 0 && v6 )
      {
        Root ^= v6;
      }
      else
      {
        Root = v6;
      }
    }
    while ( Root );
    if ( Root )
    {
      v2 = Root;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(Root + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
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
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  return v2;
}
