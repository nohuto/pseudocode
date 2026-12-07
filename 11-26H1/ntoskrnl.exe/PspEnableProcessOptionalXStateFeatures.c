/*
 * XREFs of PspEnableProcessOptionalXStateFeatures
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCopyXfdMaskToPeb
 *     KeEnableOptionalXStateFeaturesApc
 *     KeFlushProcessWriteBuffers
 *     KeGetIdealNodeNumberThread
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KiLeaveCriticalRegionUnsafe
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 *     RtlULongLongToULong
 */

__int64 __fastcall PspEnableProcessOptionalXStateFeatures(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r13
  _DWORD *Pool2; // rdi
  ULONG v6; // ebx
  volatile signed __int32 *v8; // r12
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  int KernelStack; // r14d
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 *v15; // rsi
  __int64 *v16; // rcx
  __int64 *v17; // rsi
  __int64 v18; // rcx
  int v19; // edx
  __int64 *v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  _DWORD *v25; // rcx
  ULONG i; // esi
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  ULONG v30; // r15d
  ULONG v31; // esi
  __int64 v32; // r15
  __int64 v33; // rdx
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-40h]
  int v36; // [rsp+48h] [rbp-38h]
  __int128 v37; // [rsp+50h] [rbp-30h] BYREF
  __int128 v38; // [rsp+60h] [rbp-20h]
  __int128 v39; // [rsp+70h] [rbp-10h]
  ULONG pulResult; // [rsp+D0h] [rbp+50h] BYREF
  _DWORD *v42; // [rsp+D8h] [rbp+58h]

  pulResult = 0;
  v4 = a1;
  Pool2 = 0LL;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  v37 = 0LL;
  --CurrentThread->KernelApcDisable;
  v38 = 0LL;
  v39 = 0LL;
  v8 = (volatile signed __int32 *)(a1 + 1960);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 1960, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64(v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 1960), v9, (struct _KTHREAD *)(v4 + 1960));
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
  KernelStack = 0;
  if ( (a2 & *(_DWORD *)(v4 + 408) & 0x40000) == 0 )
  {
    v13 = (__int64)CurrentThread;
    goto LABEL_53;
  }
  v36 = a2;
  v14 = *(_QWORD *)&a2 & 0x40000LL;
  v42 = 0LL;
  PspLockProcessThreadListShared(v4, (__int64)CurrentThread);
  v15 = (__int64 *)(v4 + 880);
  v16 = *(__int64 **)(v4 + 880);
  if ( v16 == (__int64 *)(v4 + 880) )
  {
    v25 = 0LL;
    goto LABEL_38;
  }
  do
  {
    if ( (v36 & *(_DWORD *)(v16 - 42) & 0x40000) != 0 && (v16[5] & 1) == 0 )
    {
      ++v6;
    }
    v16 = (__int64 *)*v16;
  }
  while ( v16 != v15 );
  if ( !v6 )
  {
    v25 = 0LL;
    goto LABEL_38;
  }
  KernelStack = RtlULongLongToULong((unsigned __int64)v6 << 7, &pulResult);
  if ( KernelStack < 0 )
  {
    goto LABEL_35;
  }
  if ( pulResult + 8 < pulResult )
  {
    KernelStack = -1073741675;
    goto LABEL_35;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, pulResult + 8, 'XEsP');
  if ( !Pool2 )
  {
    KernelStack = -1073741801;
    goto LABEL_35;
  }
  v17 = (__int64 *)*v15;
  v18 = v4 + 880;
  v6 = 0;
  KernelStack = 0;
  if ( v17 == (__int64 *)(v4 + 880) )
  {
LABEL_28:
    v25 = Pool2 + 2;
    v42 = Pool2 + 2;
LABEL_38:
    *(_QWORD *)(v4 + 408) &= ~v14;
    if ( v6 )
    {
      *Pool2 = v6;
    }
    v30 = -1;
    v31 = 0;
    pulResult = -1;
    if ( v6 )
    {
      do
      {
        v32 = (__int64)&v25[32 * (unsigned __int64)v31];
        v33 = *(_QWORD *)(v32 + 112);
        if ( (struct _KTHREAD *)v33 == CurrentThread )
        {
          v30 = v31;
          pulResult = v31;
        }
        else
        {
          KeInitializeApc(
            (__int64)&v25[32 * (unsigned __int64)v31],
            v33,
            0,
            (__int64)KeEnableOptionalXStateFeaturesApc,
            0LL,
            0LL,
            0,
            0LL);
          if ( !(unsigned __int8)KeInsertQueueApc(v32, 0LL, 0LL, 0) )
          {
            if ( *(_QWORD *)(v32 + 96) )
            {
              *((_QWORD *)&v38 + 1) = *(_QWORD *)(v32 + 96);
              *(_QWORD *)&v38 = *(_QWORD *)(v32 + 112);
              v39 = 0LL;
              v37 = 0x500000008uLL;
              MmDeleteKernelStack((__int64)&v37);
            }
            if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(v32 + 120), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(Pool2, 0);
            }
          }
          v30 = pulResult;
          v25 = v42;
        }
        ++v31;
      }
      while ( v31 < v6 );
      v4 = a1;
      v8 = (volatile signed __int32 *)(a1 + 1960);
    }
    v13 = (__int64)CurrentThread;
    PspUnlockProcessThreadListShared(v4, (__int64)CurrentThread);
    if ( v30 != -1 )
    {
      KeEnableOptionalXStateFeaturesApc((__int64)&v42[32 * (unsigned __int64)v30], 0LL, 0LL, 0LL, 0LL);
    }
    KeFlushProcessWriteBuffers(0);
    KeCopyXfdMaskToPeb((__int64 *)v4);
    goto LABEL_53;
  }
  v19 = v36;
  while ( 1 )
  {
    if ( (v19 & *(_DWORD *)(v17 - 42) & 0x40000) == 0 || (v17[5] & 1) != 0 )
    {
      goto LABEL_27;
    }
    v20 = v17 - 175;
    if ( (*((_DWORD *)v17 - 321) & 0x800000) == 0 )
    {
      break;
    }
LABEL_26:
    v24 = (unsigned __int64)v6++ << 7;
    *(_QWORD *)((char *)Pool2 + v24 + 112) = v14;
    *(_QWORD *)((char *)Pool2 + v24 + 120) = v20;
    *(_QWORD *)((char *)Pool2 + v24 + 128) = Pool2;
LABEL_27:
    v17 = (__int64 *)*v17;
    if ( v17 == (__int64 *)v18 )
    {
      goto LABEL_28;
    }
  }
  *(_QWORD *)&v37 = 0x500000020LL;
  DWORD2(v37) = (unsigned __int16)KeGetIdealNodeNumberThread((__int64)(v17 - 175));
  *(_QWORD *)&v38 = v21;
  KernelStack = MmCreateKernelStack((__int64)&v37);
  if ( KernelStack >= 0 )
  {
    v22 = *((_QWORD *)&v38 + 1);
    v23 = (unsigned __int64)v6 << 7;
    *(_QWORD *)((char *)Pool2 + v23 + 96) = *((_QWORD *)&v38 + 1) - (unsigned int)KeDecoupledStateSaveAreaLength;
    v18 = v4 + 880;
    *(_QWORD *)((char *)Pool2 + v23 + 104) = v22;
    v20 = v17 - 175;
    v19 = v36;
    goto LABEL_26;
  }
  for ( i = 0; i < v6; ++i )
  {
    v27 = (unsigned __int64)i << 7;
    v28 = *(_QWORD *)((char *)Pool2 + v27 + 104);
    if ( v28 )
    {
      v29 = *(_QWORD *)((char *)Pool2 + v27 + 120);
      *((_QWORD *)&v38 + 1) = v28;
      v39 = 0LL;
      *(_QWORD *)&v38 = v29;
      v37 = 0x500000008uLL;
      MmDeleteKernelStack((__int64)&v37);
    }
  }
  v6 = 0;
LABEL_35:
  v13 = (__int64)CurrentThread;
  PspUnlockProcessThreadListShared(v4, (__int64)CurrentThread);
LABEL_53:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KiLeaveCriticalRegionUnsafe(v13);
  if ( Pool2 && !v6 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)KernelStack;
}
