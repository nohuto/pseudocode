/*
 * XREFs of ExpTryAcquireFannedOutPushLockShared
 * Callers:
 *     ExTryAcquireAutoExpandPushLockShared
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 */

volatile signed __int64 *__fastcall ExpTryAcquireFannedOutPushLockShared(unsigned int a1, int a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // r9
  unsigned int v4; // ecx
  ULONG_PTR v6; // rdx
  volatile signed __int64 *v7; // rbx

  v2 = (a1 >> 13) & 0x3FFFF;
  v3 = (unsigned __int64)a1 >> 4;
  _BitScanReverse(&v4, v2);
  v6 = a2 | 2u;
  v7 = (volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v4 - 2)
                                             + 8LL * ((1 << v4) ^ v2)
                                             + 8)
                                 + 8 * (v3 & 0x1FF));
  if ( (a2 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, v6, (ULONG_PTR)v7, 0LL, 0LL);
  }
  if ( !_InterlockedCompareExchange64(v7, 17LL, 0LL) || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)v7, v6) )
  {
    return v7;
  }
  else
  {
    return 0LL;
  }
}
