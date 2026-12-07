/*
 * XREFs of CcFetchDataForRead
 * Callers:
 *     CcMapAndCopyFromCache
 *     CcMdlRead
 * Callees:
 *     KeQueryPerformanceCounter
 *     MmCheckCachedPageStates
 *     MmHardFaultBytesRequired
 *     MmPrefetchForCacheManager
 *     MmWaitForCacheManagerPrefetch
 */

char __fastcall CcFetchDataForRead(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        char a4,
        _DWORD *a5,
        __int64 *P,
        unsigned int a7,
        __int64 a8,
        LARGE_INTEGER *a9)
{
  __int64 *v10; // r14
  unsigned __int64 v11; // rdi
  __int64 v13; // r10
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rbp
  LARGE_INTEGER *v19; // r15
  __int64 v20; // r8
  int v21; // [rsp+28h] [rbp-50h]

  v10 = P;
  v11 = *a2 & 0xFFFFFFFFFFFFF000uLL;
  v13 = *a2 & 0x3F000LL;
  v14 = v13 + *P;
  v15 = ((a3 + *a2 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) - v11;
  v16 = v15;
  if ( 0x40000 - (((_DWORD)v13 + *(_DWORD *)P) & 0x3FFFFu) < (unsigned int)v15 )
  {
    v16 = 0x40000 - ((v13 + *(_DWORD *)P) & 0x3FFFF);
  }
  v17 = v16;
  if ( !(unsigned int)MmHardFaultBytesRequired(v13 + *P, v11, v16) )
  {
    goto LABEL_4;
  }
  if ( a4 )
  {
    v19 = a9;
    if ( a9 && !a9->QuadPart )
    {
      *v19 = KeQueryPerformanceCounter(0LL);
    }
    P = 0LL;
    if ( v17 == v15 )
    {
      v20 = *v10;
    }
    else
    {
      v20 = 0LL;
    }
    MmPrefetchForCacheManager(a1, v11, v20, v15, a7, v21, a8, (PVOID *)&P);
    if ( P )
    {
      MmWaitForCacheManagerPrefetch(P);
    }
    *a5 = 1;
LABEL_4:
    MmCheckCachedPageStates(v14, v17, 0, 0LL);
    return 1;
  }
  return 0;
}
