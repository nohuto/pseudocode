/*
 * XREFs of PfpPrefetchSharedStart
 * Callers:
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     KeAbPreAcquire
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 */

__int64 __fastcall PfpPrefetchSharedStart(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  *(_DWORD *)(a1 + 68) |= 8u;
  *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 68) ^= ((unsigned __int8)*(_DWORD *)(a1 + 68) ^ (unsigned __int8)(2
                                                                                   * _interlockedbittestandset(
                                                                                       (volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry
                                                                                     + 2,
                                                                                       0x19u))) & 2;
  if ( !ExAcquireRundownProtection_0(&unk_140E67590) )
  {
    return 3221226169LL;
  }
  *(_DWORD *)(a1 + 68) |= 1u;
  PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E675A0);
  if ( (unk_140E675B8 & 1) == 0 )
  {
    v3 = qword_140E675A8;
    if ( *(_QWORD **)(qword_140E675A8 + 8LL) != &qword_140E675A8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = qword_140E675A8;
    *(_QWORD *)(a1 + 8) = &qword_140E675A8;
    *(_QWORD *)(v3 + 8) = a1;
    qword_140E675A8 = a1;
  }
  PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E675A0);
  if ( !*(_QWORD *)a1 )
  {
    return 3221226169LL;
  }
  v6 = (AutoBoost *)KeAbPreAcquire(a1, 0LL, 0LL, v5);
  *(_QWORD *)(a1 + 128) = v6;
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v7);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&PfGlobals, 0LL, 0LL, v8);
  *(_QWORD *)(a1 + 136) = v9;
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v10);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  return 0LL;
}
