/*
 * XREFs of MiPrefetchControlArea
 * Callers:
 *     MiLoadSectionIntoVsmEnclave
 *     MiSetPagesModified
 *     MiValidateSectionMap
 *     MiWalkEntireSubsection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExFreePoolWithTag
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     MiDereferenceInPageAutoBoostLock
 *     MiGetInPageAutoBoostLock
 *     MiPfCompletePrefetchIos
 *     MiPfExecuteReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiReleaseReadListResources
 */

__int64 __fastcall MiPrefetchControlArea(
        __int64 a1,
        signed __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        char *P)
{
  struct _KTHREAD *CurrentThread; // rdi
  struct _KTHREAD *v12; // rax
  volatile signed __int64 *p_Lock; // rbp
  AutoBoost *v14; // rax
  void *v15; // rdx
  unsigned __int64 v16; // rsi
  int List; // ebx
  int v18; // eax
  __int64 v19; // rcx

  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = (struct _KTHREAD *)MiGetInPageAutoBoostLock();
  p_Lock = (volatile signed __int64 *)&v12->Header.Lock;
  if ( v12 )
  {
    v14 = (AutoBoost *)KeAbPreAcquire(v12, 0LL);
    v16 = (unsigned __int64)v14;
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v15);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    List = MiPfPrepareSequentialReadList(0LL, a1, a2, 0LL, a3, a4, a6, p_Lock, (__int64 *)&P);
    if ( List >= 0 && P )
    {
      ++BYTE6(CurrentThread[1].Queue);
      *((_DWORD *)P + 52) = 0;
      v18 = MiPfPutPagesInTransition((__int64)P, 0LL, a5, 0LL);
      v19 = (__int64)P;
      List = v18;
      if ( v18 >= 0 && *((char **)P + 28) != P + 224 )
      {
        MiPfExecuteReadList((__int64)P, a5, a6, 0LL);
        MiPfCompletePrefetchIos((ULONG_PTR *)P + 28, 0LL, 0LL);
        v19 = (__int64)P;
      }
      MiReleaseReadListResources(v19);
      --BYTE6(CurrentThread[1].Queue);
      ExFreePoolWithTag(P, 0);
    }
    if ( v16 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)p_Lock, v16);
    }
    MiDereferenceInPageAutoBoostLock(p_Lock);
  }
  else
  {
    List = -1073741670;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return (unsigned int)List;
}
