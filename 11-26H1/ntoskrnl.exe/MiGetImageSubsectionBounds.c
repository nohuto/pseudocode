/*
 * XREFs of MiGetImageSubsectionBounds
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetSharedProtos
 */

__int64 __fastcall MiGetImageSubsectionBounds(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v8; // rdi
  struct _KTHREAD *v9; // rdi
  void *v10; // rdx
  AutoBoost *v11; // r13
  __int64 SharedProtos; // rax
  bool v13; // zf

  v2 = *(_DWORD *)(*(_QWORD *)a1 + 24LL);
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 24) = v4;
  v5 = *(_QWORD *)v3;
  *(_DWORD *)(a1 + 32) = (v4 - *(_QWORD *)(*(_QWORD *)v3 + 136LL)) >> 3;
  if ( (*(_DWORD *)(v3 + 32) & 0x20000) == 0 )
  {
    return 1LL;
  }
  if ( (v2 & 2) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v5 + 56) & 8) == 0 || (*(_DWORD *)(v5 + 56) & 0x20) == 0 )
  {
    return 1LL;
  }
  if ( (v2 & 4) != 0 || (v2 & 1) != 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)v5;
  --CurrentThread->SpecialApcDisable;
  v9 = (struct _KTHREAD *)(v8 + 40);
  v11 = (AutoBoost *)KeAbPreAcquire(v9, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v9->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0LL, v11, v9);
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
  if ( !*(_QWORD *)(v3 + 24)
    || (SharedProtos = MiGetSharedProtos(v5, *(_DWORD *)(a1 + 16), v3), (*(_QWORD *)(a1 + 40) = SharedProtos) == 0LL) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v9->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v13 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 0LL;
  }
  ++*(_DWORD *)(SharedProtos + 80);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v9->Header.Lock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  result = 1LL;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL);
  return result;
}
