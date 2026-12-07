/*
 * XREFs of PsQueryStatisticsProcess
 * Callers:
 *     EtwpPsProvTraceProcess
 *     EtwTraceAppStateChange
 *     NtQueryInformationProcess
 *     PspEnforceLimitsProcessCallback
 *     PspQueryProcessAccountingInformationCallback
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeQueryValuesThread
 */

__int64 __fastcall PsQueryStatisticsProcess(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  volatile signed __int64 *v5; // rsi
  void *v6; // rdx
  AutoBoost *v7; // rbp
  _QWORD *v8; // r15
  __int64 v9; // rbp
  __int64 v10; // r12
  __int64 v11; // r13
  _QWORD *v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 result; // rax
  struct _KTHREAD *v17; // [rsp+20h] [rbp-68h]
  __int128 v18; // [rsp+28h] [rbp-60h] BYREF
  __int128 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+90h] [rbp+8h]
  __int64 v21; // [rsp+A0h] [rbp+18h]
  volatile signed __int64 *v22; // [rsp+A8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v17 = CurrentThread;
  v18 = 0LL;
  --CurrentThread->KernelApcDisable;
  v19 = 0LL;
  v5 = (volatile signed __int64 *)(a1 + 1504);
  v22 = (volatile signed __int64 *)(a1 + 1504);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1504), 0LL);
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0LL, v7, v5);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = (_QWORD *)(a1 + 880);
  v9 = *(_QWORD *)(a1 + 312);
  v10 = *(_QWORD *)(a1 + 320);
  v11 = *(_QWORD *)(a1 + 328);
  v20 = *(_QWORD *)(a1 + 376);
  v21 = *(_QWORD *)(a1 + 384);
  a2[3] = *(_QWORD *)(a1 + 288);
  a2[4] = *(_QWORD *)(a1 + 296);
  a2[5] = *(_QWORD *)(a1 + 928);
  a2[6] = *(_QWORD *)(a1 + 936);
  a2[7] = *(_QWORD *)(a1 + 944);
  a2[8] = *(_QWORD *)(a1 + 952);
  a2[9] = *(_QWORD *)(a1 + 960);
  a2[10] = *(_QWORD *)(a1 + 968);
  v12 = *(_QWORD **)(a1 + 880);
  if ( v12 != v8 )
  {
    v13 = v20;
    v14 = v21;
    do
    {
      v9 += *((unsigned int *)v12 - 187);
      v10 += *((unsigned int *)v12 - 167);
      KeQueryValuesThread((__int64)(v12 - 175), &v18);
      a2[3] += *(v12 - 166);
      v13 += v19;
      v11 += DWORD1(v18);
      a2[4] += *((unsigned int *)v12 - 265);
      v14 += *((_QWORD *)&v19 + 1);
      a2[5] += *(v12 - 63);
      a2[6] += *(v12 - 62);
      a2[7] += *(v12 - 61);
      a2[8] += *(v12 - 60);
      a2[9] += *(v12 - 59);
      a2[10] += *(v12 - 58);
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v8 );
    v21 = v14;
    v5 = v22;
    v20 = v13;
    CurrentThread = v17;
  }
  if ( _InterlockedCompareExchange64(v5, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v15 = KeMaximumIncrement;
  *a2 = v9 * KeMaximumIncrement;
  a2[1] = v10 * (unsigned int)v15;
  a2[2] = v11 * (unsigned int)v15;
  result = v20 * (unsigned int)v15;
  a2[11] = result;
  a2[12] = v21 * v15;
  return result;
}
