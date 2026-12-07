/*
 * XREFs of CmpDecommisssionKcb
 * Callers:
 *     CmpCleanUpKCBCacheTable
 *     CmpCommitDiscardReplacePost
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpUnlockKcb
 * Callees:
 *     CmpFreeTransientPoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 */

void __fastcall CmpDecommisssionKcb(PVOID *Entry)
{
  PVOID v2; // rcx
  unsigned __int64 v3; // rcx

  if ( ((_DWORD)Entry[1] & 0x80000) != 0 )
  {
    _InterlockedDecrement64(&CmPerfCounters);
    if ( Entry[15] != Entry + 15 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, (ULONG_PTR)Entry, 0LL, 0LL);
    }
    if ( ((_DWORD)Entry[1] & 0x10000) != 0 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, (ULONG_PTR)Entry, 1uLL, 0LL);
    }
    v2 = Entry[25];
    if ( (unsigned __int64)v2 >= 2 )
    {
      ExFreePoolWithTag(v2, 'bNMC');
    }
    v3 = (unsigned __int64)Entry[37];
    if ( (v3 & 1) != 0 )
    {
      v3 = (unsigned __int64)Entry[37] & 0xFFFFFFFFFFFFFFFEuLL;
    }
    if ( v3 )
    {
      CmpFreeTransientPoolWithTag((void *)v3, 0x624E4D43u);
    }
    *((_DWORD *)Entry + 2) |= 0x10000u;
    Entry[4] = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, Entry);
    _InterlockedDecrement64(qword_140FD9480);
  }
}
