/*
 * XREFs of IoReferenceIoAttributionFromThread
 * Callers:
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcMapAndCopyInToCache
 *     CcScheduleReadAheadNuma
 *     MiCheckAndUpdateIoAttribution
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockShared
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall IoReferenceIoAttributionFromThread(struct _KTHREAD *a1, _QWORD *a2)
{
  ULONG_PTR Object; // rsi
  int v3; // edi
  ULONG_PTR v5; // rbx
  __int64 v6; // rbx
  unsigned int v7; // ebp
  volatile signed __int64 *v8; // rdi
  signed __int64 v9; // rbx
  bool v10; // cc
  signed __int64 BugCheckParameter4; // rbx
  KIRQL v13; // al
  __int64 v14; // rbx
  unsigned __int64 v15; // r15
  KIRQL v16; // al
  KIRQL v17; // r15
  void *retaddr; // [rsp+48h] [rbp+0h]

  Object = (ULONG_PTR)a1[1].WaitBlock[1].Object;
  v3 = 0;
  v5 = (ULONG_PTR)a1;
  if ( Object )
  {
    if ( a1 == KeGetCurrentThread() )
    {
      goto LABEL_10;
    }
    v16 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
    Object = *(_QWORD *)(v5 + 1616);
    v17 = v16;
    if ( Object )
    {
      ObfReferenceObjectWithTag(*(PVOID *)(v5 + 1616), 'tlfD');
      v3 = 1;
    }
    ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v17);
    if ( Object )
    {
LABEL_10:
      v5 = Object;
    }
  }
  v6 = *(_QWORD *)(v5 + 544);
  if ( *(_QWORD *)(v6 + 1752) )
  {
    v13 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
    v14 = *(_QWORD *)(v6 + 1752);
    v15 = v13;
    if ( v14 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a2 = v14;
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v15);
    }
    __writecr8(v15);
    if ( v14 )
    {
      v7 = 0;
    }
    else
    {
      v7 = -1073741275;
    }
  }
  else
  {
    v7 = -1073741275;
  }
  if ( v3 )
  {
    v8 = (volatile signed __int64 *)(Object - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(Object - 48, 0xFFFFFFFFLL, 1953261124LL);
    }
    v9 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    BugCheckParameter4 = v9 - 1;
    if ( v10 )
    {
      if ( *(_QWORD *)(Object - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(Object - 24) ^ BYTE1(v8))],
          Object,
          3uLL,
          *(_QWORD *)(Object - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, Object, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(Object - 48);
    }
  }
  return v7;
}
