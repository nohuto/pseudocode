/*
 * XREFs of MiWalkPageTables
 * Callers:
 *     MiAddLoaderHalIoMappings
 *     MiAddRangeToCrashDump
 *     MiAgeWorkingSet
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiClearNonPagedPtesSlow
 *     MiCombineWorkingSet
 *     MiConvertHiberPhasePages
 *     MiCountBootDriverRegions
 *     MiCountSharedPages
 *     MiCreateInitialSystemWsles
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeleteSystemPageTables
 *     MiDiscardVirtualMemory
 *     MiEmptyWorkingSetInitiate
 *     MiFillGapAddresses
 *     MiGetNextPageTable
 *     MiGetWorkingSetInfoEx
 *     MiMakeZeroedPageTablesEx
 *     MiMarkLargePageMappings
 *     MiMarkNonPagedHiberPhasePages
 *     MiOutSwapWorkingSet
 *     MiQueryAddressState
 *     MiWalkResetCommitPages
 *     MmMarkHiberPhase
 *     MmProtectDriverSection
 *     MmRemoveExecuteGrants
 *     MmRemoveSystemCacheFromDump
 *     MmUnlockPhysicalPagesByVa
 *     MmUpdateOldWorkingSetPages
 *     MxWalkBootPageTables
 * Callees:
 *     MiInitializeWalkBounds
 *     MiReacquireWalkLocks
 *     MiWalkPageTablesRecursively
 *     MiWalkPageTablesRecursivelyNoSynch
 */

__int64 __fastcall MiWalkPageTables(__int64 a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r12d
  unsigned int v4; // r14d
  unsigned int i; // r15d
  unsigned int j; // ebx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbp
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // edx
  int v19; // ecx
  _BYTE v21[24]; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v22; // [rsp+38h] [rbp-90h]
  __int64 v23[15]; // [rsp+50h] [rbp-78h] BYREF

  if ( (*(_DWORD *)a1 & 0x10000) == 0 )
  {
    *(_QWORD *)(a1 + 88) = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 174LL));
  }
  if ( !*(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 15;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    if ( v2 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v2 = 0xFFFFF6FB7DBEDF70uLL;
      *(_QWORD *)(a1 + 64) = 0xFFFFF6FB7DBEDF70uLL;
    }
    if ( v2 < 0xFFFFF68000000000uLL || v2 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v3 = 1;
      *(__m128i *)v21 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    else
    {
      do
      {
        if ( v2 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v2 = (__int64)(v2 << 25) >> 16;
      }
      while ( v2 >= 0xFFFFF68000000000uLL );
      *(__m128i *)&v21[8] = _mm_load_si128((const __m128i *)&_xmm);
      v22 = v2 - 1;
      v3 = 2;
      *(_QWORD *)v21 = v2;
    }
  }
  else
  {
    v3 = 1;
    *(_OWORD *)v21 = *(_OWORD *)(a1 + 40);
  }
  v4 = MiInitializeWalkBounds(a1, v23);
  for ( i = 0; i < v3; ++i )
  {
    for ( j = 0; j < v4; ++j )
    {
      v7 = *(_QWORD *)&v21[16 * i];
      v8 = v23[2 * j + 1];
      if ( v7 <= v8 )
      {
        v9 = *(_QWORD *)&v21[16 * i + 8];
        v10 = v23[2 * j];
        if ( v9 >= v10 )
        {
          if ( v7 < v10 )
          {
            v7 = v23[2 * j];
          }
          if ( v9 > v8 )
          {
            v9 = v23[2 * j + 1];
          }
          v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 96) = v11;
          v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 104) = v12;
          v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 112) = v13;
          v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 120) = v14;
          v15 = (v9 >> 9) & 0x7FFFFFFFF8LL;
          *(_QWORD *)(a1 + 128) = v15 - 0x98000000000LL;
          v16 = (((unsigned __int64)(v15 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 136) = v16;
          v17 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          *(_QWORD *)(a1 + 144) = v17;
          *(_QWORD *)(a1 + 152) = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v18 = *(_DWORD *)(a1 + 4);
          v19 = *(_DWORD *)a1;
          *(_QWORD *)(a1 + 72) = 0LL;
          *(_DWORD *)(a1 + 4) = v18 & 0xFFFFFFE3;
          if ( (v19 & 0x10000) != 0 )
          {
            MiWalkPageTablesRecursivelyNoSynch((unsigned int *)a1, v14, 3);
          }
          else
          {
            if ( (v19 & 4) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v18 & 0xFFFFFFE2 | 1;
              MiReacquireWalkLocks(a1, (volatile signed __int64 *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL), 1);
            }
            else
            {
              *(_QWORD *)(a1 + 56) = 0LL;
              *(_DWORD *)(a1 + 4) = v18 & 0xFFFFFFE2;
            }
            MiWalkPageTablesRecursively(a1, v14, 3);
          }
          if ( (*(_DWORD *)(a1 + 4) & 0x100000) != 0 )
          {
            return (*(_DWORD *)(a1 + 4) >> 18) & 7;
          }
        }
      }
    }
  }
  return 4LL;
}
