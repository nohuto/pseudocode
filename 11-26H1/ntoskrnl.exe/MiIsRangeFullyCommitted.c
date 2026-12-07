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
  __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rdi
  struct _KTHREAD *v10; // rdi
  void *v11; // rdx
  AutoBoost *v12; // rbp
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  ProtoPteAddress = (_QWORD *)MiGetProtoPteAddress(a1, a2 >> 12, 2, &v18);
  if ( !ProtoPteAddress )
  {
    return 0LL;
  }
  v6 = MiGetProtoPteAddress(a1, a3 >> 12, 2, &v17);
  if ( !v6 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 1;
  v9 = ***(_QWORD ***)(a1 + 80);
  --CurrentThread->SpecialApcDisable;
  v10 = (struct _KTHREAD *)(v9 + 40);
  v12 = (AutoBoost *)KeAbPreAcquire(v10, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v10->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0LL, v12, v10);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = v18;
  while ( 1 )
  {
    v14 = v13 == v17 ? v6 : *(_QWORD *)(v13 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v13 + 44) - 1);
    while ( (unsigned __int64)ProtoPteAddress <= v14 )
    {
      if ( !*ProtoPteAddress )
      {
        v8 = 0;
        break;
      }
      ++ProtoPteAddress;
    }
    if ( v13 == v17 )
    {
      break;
    }
    v13 = *(_QWORD *)(v13 + 16);
    ProtoPteAddress = *(_QWORD **)(v13 + 8);
    if ( !ProtoPteAddress )
    {
      v8 = 0;
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v10->Header.Lock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v8;
}
