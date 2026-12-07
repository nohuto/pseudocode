/*
 * XREFs of EtwpCoverageResetCP
 * Callers:
 *     EtwSetProcessTelemetryCoverage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageFlushPending
 *     EtwpCoverageValidateCP
 *     EtwTelemetryCoverageReport
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     TelemetryCoverageStringHashInternal
 *     TelemetryCoverageTableLocateInternal
 */

__int64 __fastcall EtwpCoverageResetCP(__int64 a1, __int64 a2)
{
  _DWORD *Pool2; // r14
  unsigned int v4; // ebp
  struct _KLOCK_ENTRIES *v6; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  int v11; // edx
  _QWORD *v12; // rdi
  unsigned __int64 v13; // r13
  char *i; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  _DWORD *v19; // r9
  int v20; // r10d
  __int64 v21; // rax
  unsigned int *v22; // rcx
  unsigned int v23; // r11d
  unsigned int *v24; // rax
  int v25; // r11d
  unsigned int v26; // edx
  int v28; // [rsp+68h] [rbp+10h] BYREF
  unsigned int *Internal; // [rsp+70h] [rbp+18h] BYREF

  v28 = 0;
  Pool2 = 0LL;
  v4 = 0;
  *(_DWORD *)(a2 + 12) = 0;
  if ( dword_140E090C4 < SharedUserData.TelemetryCoverageRound )
  {
    if ( !dword_140E090C0 )
    {
      dword_140E090C0 = TelemetryCoverageStringHashInternal(off_140E090B8, &Internal);
    }
    EtwTelemetryCoverageReport((__int64)&off_140E090B8);
  }
  if ( (unsigned int)EtwpCoverageValidateCP(a2, &v28) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL, v6);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, v8, (struct _KTHREAD *)&EtwpCoverageLock);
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
    EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
    *(_DWORD *)(a1 + 24) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    Internal = TelemetryCoverageTableLocateInternal(*(unsigned int **)(a1 + 16), *(_DWORD *)(a2 + 8));
    if ( *Internal == v11 )
    {
      EtwpCoverageFlushPending((int **)a1);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(4 * *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL)), 'VwtE');
      if ( Pool2 )
      {
        v12 = *(_QWORD **)(a1 + 48);
LABEL_15:
        if ( v12 != (_QWORD *)(a1 + 48) )
        {
          v13 = v12[3];
          for ( i = (char *)(v12 + 5); ; i += v15 + 1 )
          {
            if ( (unsigned __int64)i >= v13 )
            {
              v12 = (_QWORD *)*v12;
              goto LABEL_15;
            }
            v15 = -1LL;
            do
            {
              ++v15;
            }
            while ( i[v15] );
            if ( v15 == v28 && !strcmp(i, *(const char **)a2) )
            {
              break;
            }
          }
          memmove(i, &i[v28 + 1], v13 - (_QWORD)&i[v28 + 1]);
          v12[3] -= (unsigned int)(v28 + 1);
          v12[4] = v12[3];
          ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL);
          *Internal = 0;
          --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
          v16 = *(_DWORD **)(a1 + 16);
          if ( v16[1] )
          {
            v17 = 0;
            v18 = 0;
            v19 = *(_DWORD **)(a1 + 16);
            do
            {
              v20 = v16[v18 + 13];
              if ( v20 )
              {
                v21 = v17++;
                Pool2[v21] = v20;
                v16 = *(_DWORD **)(a1 + 16);
                if ( v17 >= v16[8] )
                {
                  break;
                }
              }
              else
              {
                v16 = v19;
              }
              ++v18;
              v19 = v16;
            }
            while ( v18 < v16[1] );
          }
          memset_0(v16 + 13, 0, 4LL * (unsigned int)v16[1]);
          v22 = *(unsigned int **)(a1 + 16);
          if ( v22[8] )
          {
            v23 = 0;
            do
            {
              v24 = TelemetryCoverageTableLocateInternal(v22, Pool2[v23]);
              v23 = v25 + 1;
              *v24 = v26;
              v22 = *(unsigned int **)(a1 + 16);
            }
            while ( v23 < v22[8] );
          }
          v4 = 1;
          *(_DWORD *)(a2 + 12) = v22[6];
        }
      }
    }
  }
  if ( (struct _KTHREAD *)EtwpCoverageLockOwner == KeGetCurrentThread() )
  {
    EtwpCoverageLockOwner = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
    KeLeaveCriticalRegion();
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'VwtE');
  }
  return v4;
}
