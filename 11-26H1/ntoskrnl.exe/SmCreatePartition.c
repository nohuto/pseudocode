/*
 * XREFs of SmCreatePartition
 * Callers:
 *     MiMakePartitionActive
 *     PspSetJobMemoryPartition
 *     SmInitSystem
 *     SmProcessConfigRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     MmManagePartitionMemoryInformation
 *     SmAllocEx
 *     SmPartitionCleanup
 *     SmPartitionInitialize
 */

__int64 __fastcall SmCreatePartition(__int64 a1)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rsi
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned int v12; // ebx
  int i; // edi
  unsigned int v14; // r8d
  PVOID v15; // rax
  _BYTE v16[4]; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-114h]
  int v18; // [rsp+28h] [rbp-110h]
  unsigned __int64 v19; // [rsp+50h] [rbp-E8h]

  memset_0(v16, 0, 0xF8uLL);
  if ( *(_QWORD *)(a1 + 24) )
  {
    return 0;
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
    for ( i = -1; v12 < (unsigned __int16)KeNumberNodes; ++v12 )
    {
      memset_0(v16, 0, 0xF8uLL);
      v17 = v12;
      v18 = -1;
      MmManagePartitionMemoryInformation((ULONG_PTR **)a1, v16, 0xF8u, 0);
      if ( v19 > v11 )
      {
        v11 = v19;
        i = v12;
      }
    }
    v14 = i | 0x80000000;
    if ( i == -1 )
    {
      v14 = -1;
    }
    v15 = SmAllocEx(0xB80uLL, 'aPmS', v14);
    v10 = (__int64)v15;
    if ( v15 )
    {
      SmPartitionInitialize((__int64)v15);
      *(_QWORD *)(v10 + 2208) = a1;
      *(_QWORD *)(v10 + 2336) = SmGlobals;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E27E88, 0LL);
      v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E27E88, 0LL);
      v8 = v5;
      if ( v7 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E27E88, v5, (struct _KTHREAD *)&qword_140E27E88);
      }
      if ( v8 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v8, v6);
        }
        else
        {
          *((_BYTE *)v8 + 10) = 1;
        }
      }
      if ( !*(_QWORD *)(a1 + 24) )
      {
        v9 = (_QWORD *)qword_140E27E80;
        if ( *(__int64 **)qword_140E27E80 != &qword_140E27E78 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v10 + 2240) = qword_140E27E80;
        *(_QWORD *)(v10 + 2232) = &qword_140E27E78;
        *v9 = v10 + 2232;
        qword_140E27E80 = v10 + 2232;
        *(_QWORD *)(a1 + 24) = v10;
        v10 = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E27E88, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E27E88);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E27E88);
      KeLeaveCriticalRegion();
      v2 = 0;
      if ( v10 )
      {
        SmPartitionCleanup(v10);
        CmSiFreeMemory((PPRIVILEGE_SET)v10);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
