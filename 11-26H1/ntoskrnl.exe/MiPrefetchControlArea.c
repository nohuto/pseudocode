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
  volatile signed __int64 *v12; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  volatile signed __int64 *v14; // rbp
  AutoBoost *v15; // rax
  void *v16; // rdx
  unsigned __int64 v17; // rsi
  int List; // ebx
  int v19; // eax
  char *v20; // rcx

  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = MiGetInPageAutoBoostLock();
  v14 = v12;
  if ( v12 )
  {
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v13);
    v17 = (unsigned __int64)v15;
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v16);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    List = MiPfPrepareSequentialReadList(0LL, a1, a2, 0LL, a3, a4, a6, v14, (__int64 *)&P);
    if ( List >= 0 && P )
    {
      ++BYTE6(CurrentThread[1].Queue);
      *((_DWORD *)P + 52) = 0;
      v19 = MiPfPutPagesInTransition((__int64)P, 0LL, a5, 0LL);
      v20 = P;
      List = v19;
      if ( v19 >= 0 && *((char **)P + 28) != P + 224 )
      {
        MiPfExecuteReadList((__int64)P, a5, a6, 0LL);
        MiPfCompletePrefetchIos((ULONG_PTR *)P + 28, 0LL, 0LL);
        v20 = P;
      }
      MiReleaseReadListResources((__int64)v20);
      --BYTE6(CurrentThread[1].Queue);
      ExFreePoolWithTag(P, 0);
    }
    if ( v17 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)v14, v17);
    }
    MiDereferenceInPageAutoBoostLock(v14);
  }
  else
  {
    List = -1073741670;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return (unsigned int)List;
}
