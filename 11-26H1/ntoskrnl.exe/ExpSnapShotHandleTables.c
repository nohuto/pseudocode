/*
 * XREFs of ExpSnapShotHandleTables
 * Callers:
 *     ObGetHandleInformation
 *     ObGetHandleInformationEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     ExpBlockOnLockedHandleEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall ExpSnapShotHandleTables(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        int a4,
        int *a5,
        unsigned __int8 a6)
{
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned int v7; // r14d
  int *v8; // r13
  int v9; // r10d
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbx
  __int64 i; // rsi
  __int64 j; // rbx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r8
  signed __int32 v24[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v25; // [rsp+28h] [rbp-70h]
  _DWORD *v26; // [rsp+40h] [rbp-58h] BYREF
  struct _KTHREAD *v27; // [rsp+48h] [rbp-50h]
  PEPROCESS Process; // [rsp+B0h] [rbp+18h] BYREF
  int v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v6 = (struct _KLOCK_ENTRIES *)a6;
  v7 = 0;
  v8 = a5;
  v26 = 0LL;
  v9 = 8;
  CurrentThread = KeGetCurrentThread();
  Process = 0LL;
  v12 = 2LL;
  v27 = CurrentThread;
  if ( a6 )
  {
    v12 = 4LL;
  }
  v26 = &a3[v12];
  if ( a6 )
  {
    v9 = 16;
  }
  *a5 = v9;
  *a3 = 0;
  --CurrentThread->KernelApcDisable;
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)&HandleTableListLock, 0LL, 0LL, v6);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&HandleTableListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&HandleTableListLock, 0, v14, (struct _KLOCK_ENTRIES *)&HandleTableListLock);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  for ( i = HandleTableListHead;
        (((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -1073741820) && (__int64 *)i != &HandleTableListHead;
        i = *(_QWORD *)i )
  {
    if ( PsLookupProcessByProcessId((HANDLE)*(unsigned int *)(i + 16), &Process) >= 0 )
    {
      ObfDereferenceObject(Process);
      for ( j = 0LL; ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -1073741820; j += 4LL )
      {
        v17 = j & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (j & 0xFFFFFFFFFFFFFFFCuLL) >= *(unsigned int *)(i - 24) )
        {
          break;
        }
        v18 = *(_QWORD *)(i - 16);
        if ( (v18 & 3) == 1 )
        {
          v19 = (__int64 *)(*(_QWORD *)(v18 + 8 * (v17 >> 10) - 1) + 4 * (j & 0x3FC));
        }
        else
        {
          v19 = (__int64 *)((v18 & 3) != 0
                          ? *(_QWORD *)(*(_QWORD *)(v18 + 8 * (v17 >> 19) - 2) + 8 * ((v17 >> 10) & 0x1FF))
                          + 4 * (j & 0x3FC)
                          : v18 + 4 * v17);
        }
        if ( !v19 )
        {
          break;
        }
        if ( (unsigned __int8)((unsigned int)j >> 2) && *v19 )
        {
          do
          {
            while ( 1 )
            {
              _m_prefetchw(v19);
              v20 = *v19;
              if ( (*v19 & 1) != 0 )
              {
                break;
              }
              if ( !v20 )
              {
                goto LABEL_22;
              }
              ExpBlockOnLockedHandleEntry(i - 24, v19, v20);
            }
          }
          while ( v20 != _InterlockedCompareExchange64(v19, v20 - 1, v20) );
          v21 = v30;
          ++*a3;
          v22 = *(unsigned int *)(i + 16);
          LODWORD(v25) = v21;
          v7 = guard_dispatch_icall_no_overrides(a2, &v26, v22, v19, j, v25, v8);
          _InterlockedIncrement64(v19);
          _InterlockedOr(v24, 0);
          if ( *(_QWORD *)(i + 24) )
          {
            ExfUnblockPushLock(i + 24, 0LL);
          }
        }
LABEL_22:
        ;
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&HandleTableListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&HandleTableListLock);
  }
  KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
  KiLeaveCriticalRegionUnsafe((__int64)v27);
  return v7;
}
