/*
 * XREFs of MiIssuePageHeatList
 * Callers:
 *     MiAddPageToHeatList
 *     MiAllocateLargeZeroPages
 *     MiCachedPagesMakeHot
 *     MiCoalesceFreeLargePages
 *     MiFlushZeroPageHeatBatch
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiGetLargePagesForChain
 *     MiGetPerfectColorHeadPage
 *     MiMakeRestOfImageHot
 *     MiPfPrepareSequentialReadList
 *     MiReplenishPageSlist
 *     MiUpdatePfnForPrefetchByPte
 *     MiZeroPageMakeHot
 *     MmAccessFault
 *     MmCopyToCachedPage
 *     MmPrefetchPagesEx
 *     MmSetPfnListInfo
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     MiLockDynamicMemoryShared
 *     MiNotifyPageHeat
 *     MiTryAcquirePushLockUnordered
 *     MiUnlockDynamicMemoryShared
 */

char __fastcall MiIssuePageHeatList(int *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // ebp
  _QWORD *v6; // rax
  struct _KTHREAD *CurrentThread; // rbx
  int v8; // esi
  __int64 v9; // r10
  int *v10; // r8
  int *v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r11
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = 0;
  v17 = 0;
  LODWORD(v6) = v3 & 6;
  if ( !(_DWORD)v6 )
  {
    CurrentThread = 0LL;
    v8 = 0;
    goto LABEL_17;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (_DWORD)v6 == 4 )
  {
    if ( KeGetCurrentIrql() <= 1u )
    {
      --CurrentThread->SpecialApcDisable;
      v4 = 1;
    }
    LOBYTE(v6) = MiTryAcquirePushLockUnordered((struct _KTHREAD *)&qword_140E38188, a2, a3, &v17);
    v8 = (unsigned __int8)v6;
    if ( !(_BYTE)v6 )
    {
      a1[1] = 0;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = 1;
    LOBYTE(v6) = MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  v9 = qword_140E2DB90;
  if ( qword_140E2DB90 != *((_QWORD *)a1 + 1) )
  {
    v10 = a1 + 4;
    v11 = &a1[2 * a1[1] + 4];
    while ( v10 < v11 )
    {
      v12 = *(_QWORD *)v10 >> 12;
      v13 = (*(_QWORD *)v10 & 0x3FFLL) + 1;
      v6 = (_QWORD *)((*(_QWORD *)v10 >> 10) & 3LL);
      if ( ((*(_QWORD *)v10 >> 10) & 3) != 0 )
      {
        do
        {
          v13 <<= 9;
          LODWORD(v6) = (_DWORD)v6 - 1;
        }
        while ( (_DWORD)v6 );
      }
      v14 = v13 + v12;
      while ( v12 < v14 )
      {
        if ( v12 > qword_140E2DB60
          || (LOBYTE(v6) = 6 * v12, ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0) )
        {
          a1[1] = 0;
          v10 = v11;
          break;
        }
        ++v12;
      }
      v10 += 2;
    }
    *((_QWORD *)a1 + 1) = v9;
  }
LABEL_17:
  if ( a1[1] )
  {
    LOBYTE(v6) = MiNotifyPageHeat(a1);
  }
  if ( v8 )
  {
    if ( (*a1 & 6) == 4 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E38188, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&qword_140E38188);
      }
      LOBYTE(v6) = KeAbPostRelease((ULONG_PTR)&qword_140E38188);
    }
    else
    {
      LOBYTE(v6) = (unsigned __int8)MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
  }
  if ( v4 )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v6 = &CurrentThread->152;
      if ( (_QWORD *)*v6 != v6 )
      {
        LOBYTE(v6) = KiCheckForKernelApcDelivery();
      }
    }
  }
  return (char)v6;
}
