/*
 * XREFs of KsepIsModuleShimmed
 * Callers:
 *     KseDriverUnloadImage
 *     KsepGetShimCallbacksForDriver
 *     KsepGetShimsForDriver
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall KsepIsModuleShimmed(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // r15d
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rdi
  _QWORD *v12; // rcx
  _QWORD *v14; // rax

  if ( !a2 || !a1 || !a3 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  *a3 = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E67020, v8, (struct _KTHREAD *)&qword_140E67020);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = *(_QWORD **)(a1 + 32);
  if ( v12 != (_QWORD *)(a1 + 32) )
  {
    while ( v12 != (_QWORD *)(a1 + 32) )
    {
      v14 = v12;
      v12 = (_QWORD *)*v12;
      if ( v14[2] == a2 )
      {
        *a3 = v14;
        v7 = 1;
        break;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E67020);
  KeLeaveCriticalRegion();
  return v7;
}
