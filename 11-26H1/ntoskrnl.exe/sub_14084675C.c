/*
 * XREFs of sub_14084675C
 * Callers:
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SpRegOpenRedirectedKey
 *     ZwClose
 *     ZwSetValueKey
 */

__int64 __fastcall sub_14084675C(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // edi
  char v6; // r15
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rbx
  void *v9; // rdx
  __int64 v10; // rcx
  AutoBoost *v11; // rsi
  HANDLE KeyHandle; // [rsp+68h] [rbp+10h] BYREF

  v5 = 0;
  KeyHandle = 0LL;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a1 + 46840);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 46840, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v11, (struct _KLOCK_ENTRIES *)v8);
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
  if ( *(_QWORD *)(a1 + 46832) )
  {
    v5 = SpRegOpenRedirectedKey(v10, (__int64)v9, &KeyHandle);
    if ( v5 >= 0 )
    {
      v6 = 1;
      v5 = ZwSetValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_140BE5F88,
             0,
             3u,
             *(PVOID *)(a1 + 46832),
             **(_DWORD **)(a1 + 46832));
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  if ( v6 == 1 )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
