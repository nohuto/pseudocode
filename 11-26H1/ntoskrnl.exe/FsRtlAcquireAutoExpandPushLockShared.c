/*
 * XREFs of FsRtlAcquireAutoExpandPushLockShared
 * Callers:
 *     FsRtlLookupPerFileContext
 *     FsRtlLookupPerStreamContextInternal
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall FsRtlAcquireAutoExpandPushLockShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  unsigned int v7; // r9d
  AutoBoost *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned __int64 *v14; // rsi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire(a1, 0LL, 0LL, a4);
  v7 = *(_DWORD *)(a1 + 8);
  v8 = v6;
  if ( (v7 & 1) != 0 )
  {
    v12 = (v7 >> 13) & 0x3FFFF;
    _BitScanReverse(&v13, v12);
    v14 = (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v13 - 2)
                                         + 8LL * (v12 ^ (1 << v13))
                                         + 8)
                             + 8LL * ((*(_DWORD *)(a1 + 8) >> 4) & 0x1FF));
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v14, 0, v6, (struct _KLOCK_ENTRIES *)a1);
    }
    v9 = (__int64)v14;
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)a1, 0, v6, (struct _KLOCK_ENTRIES *)a1);
    }
    v9 = a1 | 1;
  }
  v10 = v9 | 2;
  if ( !v8 )
  {
    return v10;
  }
  result = v10;
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    *((_BYTE *)v8 + 33) |= 2u;
  }
  else
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  return result;
}
