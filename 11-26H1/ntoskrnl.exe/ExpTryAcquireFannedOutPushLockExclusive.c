/*
 * XREFs of ExpTryAcquireFannedOutPushLockExclusive
 * Callers:
 *     ExTryAcquireAutoExpandPushLockExclusive
 * Callees:
 *     ExfTryToWakePushLock
 *     KeQueryMaximumProcessorCountEx
 */

char __fastcall ExpTryAcquireFannedOutPushLockExclusive(unsigned int a1)
{
  ULONG MaximumProcessorCount; // r9d
  __int64 i; // rbx
  unsigned int v4; // esi
  unsigned int v5; // ecx
  __int64 v6; // rbp
  char v7; // di
  unsigned int v8; // ecx
  volatile signed __int64 *v9; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= MaximumProcessorCount )
    {
      return 1;
    }
    v4 = (a1 >> 13) & 0x3FFFF;
    _BitScanReverse(&v5, v4);
    v6 = (a1 >> 4) & 0x1FF;
    if ( _interlockedbittestandset64(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * i) + 8LL * (v5 - 2))
                                                 + 8LL * (v4 ^ (1 << v5))
                                                 + 8)
                                     + 8 * v6),
           0LL) )
    {
      break;
    }
  }
  v7 = 0;
  while ( (_DWORD)i )
  {
    _BitScanReverse(&v8, v4);
    i = (unsigned int)(i - 1);
    v9 = (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * i) + 8LL * (v8 - 2))
                                               + 8LL * (v4 ^ (1 << v8))
                                               + 8)
                                   + 8 * v6);
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v9);
    }
  }
  return v7;
}
