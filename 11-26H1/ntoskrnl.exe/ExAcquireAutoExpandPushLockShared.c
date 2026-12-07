/*
 * XREFs of ExAcquireAutoExpandPushLockShared
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiDeletePagablePteRange
 *     MiLockAwePagesShared
 *     MiLockAweVadsShared
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

ULONG_PTR __fastcall ExAcquireAutoExpandPushLockShared(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  unsigned int v2; // edi
  __int64 v4; // rbp
  int v5; // esi
  unsigned int v6; // r9d
  ULONG_PTR v7; // rbx
  unsigned int v9; // edx
  unsigned int v10; // ecx
  volatile signed __int64 *v11; // r14

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  v4 = 0LL;
  v5 = BugCheckParameter1 & 2;
  if ( (BugCheckParameter1 & 2) == 0 )
  {
    v4 = KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
  }
  v6 = *(_DWORD *)(BugCheckParameter2 + 8);
  if ( (v6 & 1) != 0 )
  {
    v9 = (v6 >> 13) & 0x3FFFF;
    _BitScanReverse(&v10, v9);
    v11 = (volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v10 - 2)
                                                + 8LL * (v9 ^ (1 << v10))
                                                + 8)
                                    + 8LL * ((*(_DWORD *)(BugCheckParameter2 + 8) >> 4) & 0x1FF));
    if ( _InterlockedCompareExchange64(v11, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v11, v2, v4, BugCheckParameter2);
    }
    v7 = (ULONG_PTR)v11;
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(BugCheckParameter2, v2, v4, BugCheckParameter2);
    }
    v7 = BugCheckParameter2 | 1;
  }
  if ( !v5 )
  {
    v7 |= 2uLL;
  }
  if ( !v4 )
  {
    return v7;
  }
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    *(_BYTE *)(v4 + 10) = 1;
    return v7;
  }
  *(_BYTE *)(v4 + 33) |= 2u;
  return v7;
}
