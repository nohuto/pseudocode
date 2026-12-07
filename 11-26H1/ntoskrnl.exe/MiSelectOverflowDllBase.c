/*
 * XREFs of MiSelectOverflowDllBase
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGenRandom
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiImageCanUseHighOverflowArea
 */

__int64 __fastcall MiSelectOverflowDllBase(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r15
  int v4; // r8d
  BOOL CanUseHighOverflowArea; // r9d
  unsigned __int64 v6; // rdx
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdx
  __int64 *p_WaitStatus; // rbx
  __int64 *v11; // rax
  __int64 v12; // r14
  __int64 v13; // r12
  struct _KTHREAD *CurrentThread; // rbp
  AutoBoost *v15; // rax
  void *v16; // rdx
  signed __int8 v17; // cf
  AutoBoost *v18; // r13
  bool v19; // zf
  __int64 v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+20h]

  v3 = ((*(_DWORD *)(a1 + 8) << 12) + 0xFFFF) & 0xFFFF0000;
  CanUseHighOverflowArea = MiImageCanUseHighOverflowArea(a1, a2);
  v6 = CanUseHighOverflowArea ? 0x10000000LL : 0x4000000LL;
  if ( v3 > v6 )
  {
    v7 = (unsigned __int8)ExGenRandom(1) << 16;
    if ( a2 >= 0x1010000 )
    {
      v8 = v3 + a2;
      if ( v3 + a2 <= a2 )
      {
        if ( (_DWORD)v3 || v8 >= 0x7FFFFFFF0000LL )
        {
          return v7 + 0x10000LL;
        }
        return a2 - v7;
      }
      if ( v8 <= 0x7FFFFFFF0000LL )
      {
        return a2 - v7;
      }
    }
    return v7 + 0x10000LL;
  }
  if ( v4 == 3 )
  {
    p_WaitStatus = (__int64 *)&stru_140E2D510.WaitStatus;
  }
  else
  {
    p_WaitStatus = (__int64 *)&stru_140E2D510.152;
  }
  if ( CanUseHighOverflowArea )
  {
    v11 = p_WaitStatus + 2;
    v12 = 3LL;
  }
  else
  {
    v11 = p_WaitStatus;
    v12 = 1LL;
  }
  v13 = *v11;
  CurrentThread = KeGetCurrentThread();
  v21 = v13;
  --CurrentThread->SpecialApcDisable;
  v20 = v6 + v13;
  v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4), 0LL);
  v17 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.116 + 1, 0LL);
  v18 = v15;
  if ( v17 )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)&stru_140E2D510.116 + 4),
      v15,
      (struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4));
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v16);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  if ( v3 <= v20 - p_WaitStatus[v12] )
  {
    v13 = p_WaitStatus[v12];
  }
  p_WaitStatus[v12] = v3 + v13;
  if ( v3 + v13 == v20 )
  {
    p_WaitStatus[v12] = v21;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4));
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E2D510.116 + 4);
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v13;
}
