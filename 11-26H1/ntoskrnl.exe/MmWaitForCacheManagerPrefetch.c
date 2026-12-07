/*
 * XREFs of MmWaitForCacheManagerPrefetch
 * Callers:
 *     CcFetchDataForRead
 *     CcPerformReadAhead
 *     MmWaitMultipleForCacheManagerPrefetch
 * Callees:
 *     ExFreePoolWithTag
 *     KeLeaveGuardedRegion
 *     MiPfCompleteCoalescedIo
 *     MiPfCompleteInPageSupport
 *     MiReleaseReadListResources
 */

__int64 __fastcall MmWaitForCacheManagerPrefetch(_DWORD *P)
{
  int v1; // r14d
  _QWORD *v2; // rbx
  unsigned int v3; // edi
  _QWORD *v4; // r15
  ULONG_PTR *v5; // rsi
  int v6; // ebp
  ULONG_PTR v7; // rcx
  ULONG_PTR v9; // rax
  int v10; // eax

  v1 = P[52];
  v2 = P;
  v3 = 0;
  do
  {
    v4 = (_QWORD *)*v2;
    v5 = v2 + 28;
    v6 = 0;
    while ( 1 )
    {
      v7 = *v5;
      if ( (ULONG_PTR *)*v5 == v5 )
      {
        break;
      }
      if ( *(ULONG_PTR **)(v7 + 8) != v5 || (v9 = *(_QWORD *)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7) )
      {
        __fastfail(3u);
      }
      *v5 = v9;
      *(_QWORD *)(v9 + 8) = v5;
      if ( (*(_DWORD *)(v7 + 188) & 0x1000000) != 0 )
      {
        v10 = MiPfCompleteCoalescedIo(v7, 0LL);
      }
      else
      {
        v10 = MiPfCompleteInPageSupport(v7, 0LL);
      }
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -1073740748 )
      {
        v6 = v10;
      }
    }
    MiReleaseReadListResources((__int64)v2);
    ExFreePoolWithTag(v2, 0);
    v2 = v4;
    if ( v6 < 0 )
    {
      v3 = v6;
    }
  }
  while ( v4 );
  if ( (v1 & 1) != 0 )
  {
    KeLeaveGuardedRegion();
  }
  return v3;
}
