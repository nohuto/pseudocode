/*
 * XREFs of MiAgeThreadFaultClusterContexts
 * Callers:
 *     MiWalkAllWorkingSets
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAgeThreadFaultClusterBlock
 */

__int64 __fastcall MiAgeThreadFaultClusterContexts(__int64 a1, int a2)
{
  __int64 v2; // r14
  struct _KTHREAD *CurrentThread; // rbp
  volatile signed __int64 *v4; // rdi
  __int64 v5; // rsi
  _QWORD **v6; // r14
  _QWORD *i; // rsi

  v2 = *(_QWORD *)(a1 + 1040);
  if ( !a2 && *(_QWORD *)(v2 + 864) )
  {
    return 1LL;
  }
  CurrentThread = KeGetCurrentThread();
  v4 = (volatile signed __int64 *)(v2 + 832);
  --CurrentThread->SpecialApcDisable;
  v5 = KeAbPreAcquire((struct _KTHREAD *)(v2 + 832), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 832), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2 + 832, 0LL, v5, v2 + 832);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v5 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v5 + 10) = 1;
    }
  }
  v6 = (_QWORD **)(v2 + 840);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    MiAgeThreadFaultClusterBlock((__int64)i);
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
