/*
 * XREFs of PsSwapImpersonationToken
 * Callers:
 *     NtOpenThreadTokenEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall PsSwapImpersonationToken(__int64 a1, void *a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  __int64 v11; // rcx
  void *v12; // r12
  int v13; // edi
  void *v15; // rcx

  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    PsReferenceSiloContext((PVOID)a3);
    --CurrentThread->SpecialApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire(a1 + 1424, 0LL, 0LL, v7);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1424), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1424), v8, (struct _KTHREAD *)(a1 + 1424));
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
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 1336);
      if ( (void *)(v11 & 0xFFFFFFFFFFFFFFF8uLL) == a2 && (*(_DWORD *)(a1 + 1440) & 0x100) != 0 )
      {
        v12 = *(void **)(a1 + 1608);
        v13 = 0;
        *(_QWORD *)(a1 + 1608) = 0LL;
        *(_QWORD *)(a1 + 1336) = a3 | v11 & 7;
        _InterlockedAnd((volatile signed __int32 *)(a1 + 1440), 0xFFFFFEFF);
      }
      else
      {
        v13 = -1073741823;
        v12 = 0LL;
      }
    }
    else
    {
      v13 = -1073741700;
      v12 = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1424), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1424));
    }
    KeAbPostRelease(a1 + 1424);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v13 < 0 )
    {
      v15 = (void *)a3;
    }
    else
    {
      ObfDereferenceObject(a2);
      if ( !v12 )
      {
        return (unsigned int)v13;
      }
      v15 = v12;
    }
    ObfDereferenceObject(v15);
    return (unsigned int)v13;
  }
  return 3221225596LL;
}
