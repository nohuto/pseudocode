/*
 * XREFs of ExpInitializePoolTrackerTable
 * Callers:
 *     ExInitializePoolTracker
 * Callees:
 *     ExAllocateHeapPages
 *     memset_0
 */

__int64 ExpInitializePoolTrackerTable()
{
  unsigned __int64 v0; // rcx
  unsigned __int64 v1; // rcx
  char *HeapPages; // rax
  size_t v4; // r8

  if ( PoolTrackTableSize )
  {
    if ( (unsigned __int64)PoolTrackTableSize >= 0x40 )
    {
      _BitScanReverse64(&v0, PoolTrackTableSize);
      PoolTrackTableSize = 1LL << v0;
    }
    else
    {
      PoolTrackTableSize = 64LL;
    }
  }
  else
  {
    PoolTrackTableSize = 4096LL;
    if ( *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22288LL) <= 0x10000uLL )
    {
      PoolTrackTableSize = 512LL;
    }
  }
  while ( 1 )
  {
    v1 = PoolTrackTableSize;
    if ( (unsigned __int64)(PoolTrackTableSize + 1) > 0x333333333333333LL )
    {
      goto LABEL_10;
    }
    HeapPages = ExAllocateHeapPages(PoolTrackTableSize, (80 * PoolTrackTableSize + 4175) & 0xFFFFFFFFFFFFF000uLL);
    v1 = PoolTrackTableSize;
    PoolTrackTable = (__int64)HeapPages;
    if ( HeapPages )
    {
      break;
    }
    if ( PoolTrackTableSize == 1 )
    {
      return 3221225626LL;
    }
LABEL_10:
    PoolTrackTableSize = v1 >> 1;
  }
  PoolTrackTableMask = PoolTrackTableSize - 1;
  v4 = 80 * PoolTrackTableSize++ + 80;
  memset_0(HeapPages, 0, v4);
  return 0LL;
}
