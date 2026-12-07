/*
 * XREFs of KeInitThread
 * Callers:
 *     KiAllocatePrcbThread
 *     KiInitializeAndStartInitialThread
 *     PspAllocateThread
 * Callees:
 *     KeCopyXfdMaskToTeb
 *     KeGetIdealNodeNumberProcess
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KiAbInitializeThreadState
 *     KiAllocateXStateStack
 *     KiCreateKernelShadowStack
 *     KiDeleteKernelShadowStack
 *     KiDeleteXStateStack
 *     KiInitializeContextThread
 *     KiInitializeKThreadExtension
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 */

__int64 __fastcall KeInitThread(__int64 a1, __int64 a2)
{
  __int64 i; // rcx
  int *v5; // r12
  unsigned int v6; // edx
  int v7; // edx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  int v10; // ebx
  unsigned __int16 IdealNodeNumberProcess; // cx
  __int64 v12; // r10
  char v13; // r13
  __int64 v14; // rdx
  struct _KTHREAD *v15; // rdx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // r13
  int XStateStack; // r15d
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // r15
  __int64 v23; // r8
  __int64 v25; // [rsp+48h] [rbp-90h] BYREF
  __int128 v26; // [rsp+50h] [rbp-88h] BYREF
  __int64 v27; // [rsp+60h] [rbp-78h]
  int v28; // [rsp+68h] [rbp-70h] BYREF
  int v29; // [rsp+6Ch] [rbp-6Ch]
  __int64 v30; // [rsp+70h] [rbp-68h]
  __int64 v31; // [rsp+78h] [rbp-60h]
  _OWORD v32[5]; // [rsp+80h] [rbp-58h] BYREF
  char v33; // [rsp+E8h] [rbp+10h]
  char v34; // [rsp+F0h] [rbp+18h]
  unsigned __int16 v35; // [rsp+F8h] [rbp+20h]

  v25 = 0LL;
  *(_QWORD *)&v26 = 0LL;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_QWORD *)(a1 + 784) = a1 + 776;
  *(_QWORD *)(a1 + 776) = a1 + 776;
  for ( i = 0LL; i != 4; ++i )
  {
    *(_QWORD *)(a1 + 48 * i + 344) = a1;
  }
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 120) ^ ((unsigned __int8)*(_DWORD *)(a1 + 120) ^ (unsigned __int8)(4 * *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL))) & 4 | 0x20040;
  *(_DWORD *)(a1 + 84) = 16 * KiShortExecutionCycles;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 184) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 544) = *(_QWORD *)(a2 + 48);
  v5 = (int *)(a1 + 116);
  v27 = a1 + 116;
  v6 = *(_DWORD *)(a1 + 116) & 0xFFFFBFFF;
  if ( (*(_BYTE *)(a2 + 60) & 2) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 116) | 0x4000;
  }
  *v5 = v6;
  *(_BYTE *)(a1 + 390) = ((*(_DWORD *)(a2 + 60) & 2) != 0) + 1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x10) != 0 )
    {
      v7 = v6 | 0x100;
    }
    else
    {
      v7 = v6 | 0x400;
    }
    *v5 = v7;
  }
  KeInitializeApc(
    a1 + 648,
    a1,
    0,
    (__int64)xHalTimerWatchdogStop,
    (__int64)xHalTimerWatchdogStop,
    (__int64)KiSchedulerApc,
    0,
    a1);
  KeInitializeEvent((PRKEVENT)(a1 + 736), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(a1 + 256));
  *(_QWORD *)(a1 + 304) = KiWaitNever ^ __ROR8__((a1 + 256) ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
  *(_DWORD *)(a1 + 480) = 16909313;
  v8 = (_QWORD *)(a1 + 264);
  v9 = *(_QWORD *)(a1 + 264);
  if ( *(_QWORD *)(v9 + 8) != a1 + 264 )
  {
    __fastfail(3u);
  }
  v34 = 0;
  v10 = 5;
  *(_QWORD *)(a1 + 464) = v9;
  *(_QWORD *)(a1 + 472) = v8;
  *(_QWORD *)(v9 + 8) = a1 + 464;
  *v8 = a1 + 464;
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 40);
  KiInitializeKThreadExtension((_QWORD *)a1, *(_QWORD *)(a2 + 32) != 0LL, *(_QWORD *)(a2 + 72));
  *(_BYTE *)a1 = 6;
  if ( *(_DWORD *)(a2 + 56) )
  {
    IdealNodeNumberProcess = *(_WORD *)(a2 + 56) - 1;
  }
  else
  {
    IdealNodeNumberProcess = KeGetIdealNodeNumberProcess(*(_QWORD *)(a2 + 48));
  }
  v35 = IdealNodeNumberProcess;
  v12 = 0LL;
  if ( (*(_DWORD *)(a2 + 60) & 2) == 0 )
  {
    v12 = a1;
  }
  *((_QWORD *)&v26 + 1) = v12;
  v13 = 0;
  v33 = 0;
  v14 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
LABEL_16:
    *(_QWORD *)(a1 + 40) = v14;
    *(_QWORD *)(a1 + 56) = v14;
    v15 = (struct _KTHREAD *)(v14 - (unsigned int)KeKernelStackSize);
    *(_QWORD *)(a1 + 48) = v15;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v16 = *v5;
      *v5 |= 0x400000u;
      v17 = *(_DWORD *)(a2 + 60);
      if ( (v17 & 1) == 0 )
      {
        if ( (v17 & 8) != 0 )
        {
          v10 = 2;
          v18 = 2LL;
        }
        else if ( (v16 & 0x400) != 0 || (v16 & 0x100) != 0 )
        {
          v10 = 1;
          v18 = 1LL;
        }
        else
        {
          v10 = 0;
          v18 = 0LL;
        }
        XStateStack = KiCreateKernelShadowStack(v12, v10, 0, v35, &v26, (__int64)&v25);
        if ( XStateStack < 0 )
        {
LABEL_29:
          v13 = v33;
          goto LABEL_30;
        }
        v34 = 1;
        v20 = v25;
        *(_QWORD *)(a1 + 1032) = v25;
        *(_QWORD *)(a1 + 1040) = v20 + 8;
        v21 = v26;
        *(_QWORD *)(a1 + 1048) = v26;
        *(_QWORD *)(a1 + 1056) = v18 | (*(_QWORD *)(a1 + 1056) ^ (*(_QWORD *)(a1 + 1056) ^ (v21 - 12288)) & 0xFFFFFFFFFFFFF000uLL) & 0xFFFFFFFFFFFFFFF8uLL;
      }
    }
    v22 = 0;
    KiAbInitializeThreadState((AutoBoost *)a1, v15);
    *(_QWORD *)(a1 + 880) = 1LL;
    *(_QWORD *)(a1 + 1008) = 1LL;
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      *(_QWORD *)(a1 + 1064) = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(a2 + 64) & 0x40000;
      if ( (*v5 & 0x400) == 0 )
      {
        KeCopyXfdMaskToTeb((_QWORD *)a1);
      }
      if ( *(_QWORD *)(a2 + 64) )
      {
        v22 = 1;
      }
    }
    if ( !v22 || (XStateStack = KiAllocateXStateStack(a1, v35), XStateStack >= 0) )
    {
      if ( (*(_DWORD *)(a2 + 60) & 4) == 0 )
      {
        KiInitializeContextThread(a1, a2, v23);
      }
      *(_DWORD *)(a1 + 1100) = (*v5 & 0x400) == 0 ? 0xAAAAAAAA : 0;
      KeInitializeApc(a1 + 1824, a1, 0, (__int64)xHalTimerWatchdogStop, 0LL, (__int64)KiUpdateTebApc, 0, a1);
      XStateStack = 0;
    }
    goto LABEL_29;
  }
  memset(v32, 0, 24);
  v28 = 8;
  v29 = 5;
  v30 = IdealNodeNumberProcess;
  v31 = v12;
  XStateStack = MmCreateKernelStack((__int64)&v28);
  if ( XStateStack >= 0 )
  {
    v14 = *(_QWORD *)&v32[0];
    v33 = 1;
    v12 = *((_QWORD *)&v26 + 1);
    goto LABEL_16;
  }
LABEL_30:
  if ( XStateStack < 0 )
  {
    if ( v13 )
    {
      v30 = 0LL;
      *(_OWORD *)((char *)v32 + 8) = 0LL;
      v28 = 2;
      v29 = 5;
      *(_QWORD *)&v32[0] = *(_QWORD *)(a1 + 56);
      v31 = a1;
      MmDeleteKernelStack((__int64)&v28);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    if ( (*v5 & 0x800000) != 0 )
    {
      KiDeleteXStateStack(a1);
    }
    if ( v34 )
    {
      KiDeleteKernelShadowStack(a1, *(_QWORD *)(a1 + 1048), v10, 0, *(_QWORD *)(a1 + 1032));
      *(_QWORD *)(a1 + 1032) = 0LL;
    }
  }
  return (unsigned int)XStateStack;
}
