/*
 * XREFs of PspSelectVsmEnclaveByNumber
 * Callers:
 *     PsCallEnclave
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PspSelectVsmEnclaveByNumber(__int64 a1, __int64 a2, __int64 *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rsi
  unsigned __int64 *v9; // rbx
  void *v10; // rdx
  AutoBoost *v11; // rdi
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  v9 = (unsigned __int64 *)(a1 + 1624);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 1624, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, v11, (struct _KLOCK_ENTRIES *)v9);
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
  v12 = *(_QWORD *)(a1 + 1608);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 4);
    if ( v13 >= 0x20 )
    {
      v14 = -1LL << (v13 & 0x1F);
      v15 = *(_QWORD *)(v12 + 8)
          + 8
          * (((v13 >> 5) - 1) & (37
                               * (37
                                * (37
                                 * (37
                                  * (37
                                   * (37
                                    * (37 * (unsigned __int8)(a2 & v14)
                                     + (unsigned __int8)((unsigned __int16)(a2 & v14) >> 8))
                                    + (unsigned __int8)(((unsigned int)a2 & (unsigned int)v14) >> 16))
                                   + (((unsigned int)a2 & (unsigned int)v14) >> 24))
                                  + (unsigned __int8)((a2 & (unsigned __int64)v14) >> 32))
                                 + (unsigned __int8)((unsigned __int16)((a2 & (unsigned __int64)v14) >> 32) >> 8))
                                + (unsigned __int8)((a2 & (unsigned __int64)v14) >> 48))
                               + ((a2 & (unsigned __int64)v14) >> 56)
                               - 877075889));
      while ( 1 )
      {
        v15 = *(_QWORD *)v15;
        if ( (v15 & 1) != 0 )
        {
          break;
        }
        if ( (a2 & v14) == (v14 & *(_QWORD *)(v15 + 8)) )
        {
          goto LABEL_11;
        }
      }
    }
    v15 = 0LL;
LABEL_11:
    if ( v15 )
    {
      if ( *(_DWORD *)(v15 + 40) )
      {
        v5 = v15;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 16)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveCriticalRegion();
  if ( !v5 )
  {
    return 3221225480LL;
  }
  *a3 = v5;
  return 0LL;
}
