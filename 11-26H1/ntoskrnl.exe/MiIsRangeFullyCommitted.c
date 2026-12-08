/*
 * XREFs of MiIsRangeFullyCommitted
 * Callers:
 *     MmProtectVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetProtoPteAddress
 */

__int64 __fastcall MiIsRangeFullyCommitted(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *ProtoPteAddress; // rbx
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // r15
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  unsigned __int64 *v11; // rdi
  void *v12; // rdx
  AutoBoost *v13; // rbp
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  ProtoPteAddress = (_QWORD *)MiGetProtoPteAddress(a1, a2 >> 12, 2, &v19);
  if ( !ProtoPteAddress )
  {
    return 0LL;
  }
  v7 = MiGetProtoPteAddress(a1, a3 >> 12, 2, &v18);
  if ( !v7 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 1;
  v10 = ***(_QWORD ***)(a1 + 80);
  --CurrentThread->SpecialApcDisable;
  v11 = (unsigned __int64 *)(v10 + 40);
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v6);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11, 0, v13, (struct _KLOCK_ENTRIES *)v11);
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
  v14 = v19;
  while ( 1 )
  {
    v15 = v14 == v18 ? v7 : *(_QWORD *)(v14 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v14 + 44) - 1);
    while ( (unsigned __int64)ProtoPteAddress <= v15 )
    {
      if ( !*ProtoPteAddress )
      {
        v9 = 0;
        break;
      }
      ++ProtoPteAddress;
    }
    if ( v14 == v18 )
    {
      break;
    }
    v14 = *(_QWORD *)(v14 + 16);
    ProtoPteAddress = *(_QWORD **)(v14 + 8);
    if ( !ProtoPteAddress )
    {
      v9 = 0;
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v9;
}
