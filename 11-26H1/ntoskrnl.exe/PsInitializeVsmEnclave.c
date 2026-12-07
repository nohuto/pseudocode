/*
 * XREFs of PsInitializeVsmEnclave
 * Callers:
 *     MiInitializeVsmEnclave
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     VslInitializeEnclave
 */

__int64 __fastcall PsInitializeVsmEnclave(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *Pool2; // rsi
  unsigned __int64 *v10; // rbp
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // r14
  unsigned int v17; // r8d
  _QWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rcx

  CurrentThread = KeGetCurrentThread();
  Pool2 = 0LL;
  --CurrentThread->KernelApcDisable;
  v10 = (unsigned __int64 *)(a1 + 48);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 48, 0LL, 0LL, a4);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = *(_DWORD *)(a1 + 44);
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v15 = -1073740528;
    }
    else
    {
      v15 = -1073740526;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 76) )
    {
      LODWORD(v16) = 0;
    }
    else
    {
      if ( a3 != 8 || *(_DWORD *)a2 != 8 )
      {
        v15 = -1073741820;
        goto LABEL_24;
      }
      v16 = *(unsigned int *)(a2 + 4);
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 40 * v16, 'tEsP');
      if ( !Pool2 )
      {
        v15 = -1073741670;
        goto LABEL_24;
      }
    }
    v15 = VslInitializeEnclave(
            *(_QWORD *)(a1 + 24),
            a1 + 80,
            (struct _MDL *)a2,
            a3,
            (__int64)a4,
            a5,
            (_DWORD *)(a1 + 40));
    if ( v15 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 76) )
      {
        v17 = 1;
        *(_DWORD *)(a1 + 72) = v16;
        for ( *Pool2 = 0LL; v17 < (unsigned int)v16; Pool2[5 * v19] = v18 )
        {
          v18 = &Pool2[5 * v17 - 5];
          v19 = v17++;
        }
        *(_QWORD *)(a1 + 120) = Pool2;
        v20 = &Pool2[5 * (unsigned int)(v16 - 1)];
        Pool2 = 0LL;
        *(_QWORD *)(a1 + 128) = v20;
      }
      v15 = 0;
      *(_QWORD *)(a1 + 64) = a1 + 56;
      *(_QWORD *)(a1 + 56) = a1 + 56;
      *(_DWORD *)(a1 + 44) = 1;
    }
  }
LABEL_24:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveCriticalRegion();
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v15;
}
