/*
 * XREFs of ExpReleaseFannedOutPushLockExclusive
 * Callers:
 *     ExReleaseAutoExpandPushLockExclusive
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlReleaseAutoExpandPushLockExclusive
 * Callees:
 *     ExfTryToWakePushLock
 *     KeQueryMaximumProcessorCountEx
 */

char __fastcall ExpReleaseFannedOutPushLockExclusive(unsigned __int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  volatile signed __int64 *v8; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = 0LL;
  v4 = MaximumProcessorCount;
  if ( MaximumProcessorCount )
  {
    v5 = ((unsigned int)a1 >> 13) & 0x3FFFF;
    v6 = (a1 >> 4) & 0x1FF;
    do
    {
      _BitScanReverse(&v7, v5);
      v8 = (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * v3) + 8LL * (v7 - 2))
                                                 + 8LL * (v5 ^ (1 << v7))
                                                 + 8)
                                     + 8LL * v6);
      LOBYTE(MaximumProcessorCount) = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6;
      if ( (_BYTE)MaximumProcessorCount == 2 )
      {
        LOBYTE(MaximumProcessorCount) = ExfTryToWakePushLock(v8);
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v4 );
  }
  return MaximumProcessorCount;
}
