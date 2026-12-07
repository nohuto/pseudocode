/*
 * XREFs of VmpPauseResumeNotify
 * Callers:
 *     VmPauseResumeNotify
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MiGetProcessPartition
 *     MmProcessWorkingSetControl
 *     SmStoreExistsForProcess
 */

__int64 __fastcall VmpPauseResumeNotify(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v7; // rax
  unsigned __int64 *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  unsigned int v12; // eax
  int v13; // edi
  int v14; // edi
  struct _KLOCK_ENTRIES *v15; // r9
  int v16; // esi
  int i; // r15d
  bool v18; // zf
  int v19; // eax
  int v20; // eax
  struct _KTHREAD *v21; // rax
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // r15
  int v25; // ecx
  _QWORD v27[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v27, 0, 12);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = KeGetCurrentThread();
  v8 = (unsigned __int64 *)(a1 + 160);
  --v7->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 160, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = *(_DWORD *)(a1 + 168);
  if ( (v12 & 1) != 0 )
  {
    v13 = -1073740682;
    goto LABEL_43;
  }
  v14 = (v12 >> 1) & 3;
  if ( a2 )
  {
    if ( v14 >= a2 )
    {
      v13 = -1073741811;
      goto LABEL_43;
    }
  }
  else if ( (v12 & 6) == 0 )
  {
    v13 = 1075380276;
    goto LABEL_43;
  }
  *(_DWORD *)(a1 + 168) = v12 | 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  *(_QWORD *)((char *)v27 + 4) = 0LL;
  LODWORD(v27[0]) = 3;
  if ( a2 )
  {
    v16 = 4;
    for ( i = v14 + 1; ; ++i )
    {
      if ( i > a2 )
      {
        v16 = a2;
        goto LABEL_34;
      }
      if ( i == 1 )
      {
        if ( ((*(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].Spare0d >> 8) & 0xFFFFFFFFFFFuLL) > (unsigned int)VmPauseOutswapSizeCapMB )
        {
          continue;
        }
        *(_QWORD *)((char *)v27 + 4) = 0LL;
      }
      else
      {
        if ( (unsigned int)(i - 2) > 1
          || *(_DWORD *)(MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process) + 1316) == -1 && i != 3 )
        {
          continue;
        }
        v18 = (*(_BYTE *)(a1 + 152) & 1) == 0;
        v19 = 3;
        HIDWORD(v27[0]) = 1;
        if ( !v18 )
        {
          v19 = 35;
        }
        LODWORD(v27[1]) = v19;
        if ( SmStoreExistsForProcess((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          v20 = LODWORD(v27[1]) | 8;
          LODWORD(v27[1]) |= 8u;
          if ( i == 3 )
          {
            LODWORD(v27[1]) = v20 | 0x10;
          }
        }
      }
      v13 = MmProcessWorkingSetControl(0xFFFFFFFFFFFFFFFFuLL, v27, 0xCu, 0);
      if ( v13 < 0 )
      {
        goto LABEL_35;
      }
    }
  }
  LODWORD(v27[1]) = 1;
  MmProcessWorkingSetControl(0xFFFFFFFFFFFFFFFFuLL, v27, 0xCu, 0);
  v16 = 0;
LABEL_34:
  v13 = 0;
LABEL_35:
  v21 = KeGetCurrentThread();
  --v21->KernelApcDisable;
  v22 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v15);
  v24 = v22;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v22, (struct _KTHREAD *)v8);
  }
  if ( v24 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v24, v23);
    }
    else
    {
      *((_BYTE *)v24 + 10) = 1;
    }
  }
  v25 = *(_DWORD *)(a1 + 168);
  *(_DWORD *)(a1 + 168) = v25 & 0xFFFFFFFE;
  if ( v16 != 4 )
  {
    *(_DWORD *)(a1 + 168) = v25 & 0xFFFFFFF8 | (2 * (v16 & 3));
  }
LABEL_43:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
