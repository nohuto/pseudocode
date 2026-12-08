/*
 * XREFs of ExpPoolMgrRegisterPool
 * Callers:
 *     ExpPoolCreate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpPoolMgrAcquirePoolListLockExclusive
 *     ExpPoolMgrReleasePoolListLockExclusive
 *     ExpPoolPhase1Init
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpPoolMgrRegisterPool(_DWORD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // r14
  unsigned __int64 *v8; // rbx
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  int v13; // esi
  __int64 v14; // rsi
  _DWORD *v15; // r14
  _QWORD *v16; // rax

  CurrentThread = KeGetCurrentThread();
  v6 = *(unsigned __int8 *)(a2 + 9);
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a1 + 16);
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 16), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v10, (struct _KLOCK_ENTRIES *)v8);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( (*a1 & 1) == 0 || (*(_DWORD *)(a2 + 4) & 1) == 0 || (v13 = ExpPoolPhase1Init(a2), v13 >= 0) )
  {
    v14 = 3 * v6;
    v15 = &a1[6 * v6 + 4];
    ExpPoolMgrAcquirePoolListLockExclusive((__int64)a1, (__int64)v9, v11, v12);
    v16 = *(_QWORD **)&a1[2 * v14 + 6];
    if ( (_DWORD *)*v16 != v15 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 40) = v16;
    *(_QWORD *)(a2 + 32) = v15;
    *v16 = a2 + 32;
    *(_QWORD *)&a1[2 * v14 + 6] = a2 + 32;
    ++a1[2 * v14 + 8];
    ExpPoolMgrReleasePoolListLockExclusive((__int64)a1);
    v13 = 0;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
