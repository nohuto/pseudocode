/*
 * XREFs of NtfsPreAllocateClusters
 * Callers:
 *     NtfsDefragFileInternal
 * Callees:
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsCheckForAvailableSpace
 *     NtfsRunIsClearOrSet
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPreAllocateClusters(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        LONGLONG a4,
        LONGLONG Lbn,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  _QWORD *v8; // r15
  __int64 result; // rax
  LONGLONG v14; // rbx
  __int64 v15; // r12
  bool v16; // zf
  signed __int64 v17; // rsi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // r8d
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-50h]
  LONGLONG SectorCountFromLbn[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = (_QWORD *)Lbn;
  result = 0LL;
  if ( Lbn )
  {
    v14 = *(_QWORD *)Lbn;
  }
  else
  {
    v14 = a4;
  }
  v15 = a8;
  v16 = 1;
LABEL_4:
  if ( !v16 )
  {
    goto LABEL_25;
  }
  while ( 1 )
  {
    if ( v14 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_22;
      }
      v19 = 265968;
      v20 = (__int64)a1;
LABEL_42:
      NtfsStatusTraceAndDebugInternal(v20, 0xC0000183, v19);
LABEL_22:
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    v17 = v14 + a3;
    if ( v14 + a3 < a3 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_22;
      }
      v19 = 265973;
      v20 = 0LL;
      goto LABEL_42;
    }
    if ( v17 > *(_QWORD *)(a2 + 5368) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 265977;
        goto LABEL_56;
      }
LABEL_24:
      result = 3221225505LL;
      goto LABEL_25;
    }
    v18 = NtfsCheckForAvailableSpace((__int64)a1, a2, v15, v14, 0);
    if ( NtfsStatusDebugFlags
      && v18
      && v18 != 294
      && v18 - 298 > 1
      && v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v18, 0x40EFDu);
    }
    result = NtfsCheckForAvailableSpace((__int64)a1, a2, v15, v14, 0);
    v16 = (_DWORD)result == 0;
    if ( (int)result < 0 )
    {
      goto LABEL_4;
    }
    if ( v17 > *(_QWORD *)(a2 + 296) && v14 != a4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 265998;
LABEL_56:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v21);
        goto LABEL_24;
      }
      goto LABEL_24;
    }
    Lbn = 0LL;
    SectorCountFromLbn[0] = 0LL;
    if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(a2 + 1864), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL)
      || Lbn == -1 && SectorCountFromLbn[0] >= v14 )
    {
      result = NtfsRunIsClearOrSet((__int64)a1, a2, a3, v14, 0, 0LL);
      v16 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( !*(_QWORD *)(a2 + 8144) )
        {
          goto LABEL_15;
        }
        result = NtfsSetTPMap((__int64)a1, a3, v14, 1);
        v16 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
        {
          goto LABEL_15;
        }
      }
      goto LABEL_4;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x40F17u);
    }
    result = 3221225505LL;
LABEL_25:
    if ( v14 == a4 )
    {
      break;
    }
    if ( v14 - a4 <= 16 )
    {
      v14 = a4;
    }
    else
    {
      v14 += (v14 - a4) / -2;
    }
  }
  if ( (int)result >= 0 )
  {
LABEL_15:
    if ( a6 )
    {
      NtfsAddDelayedAllocation(a1, v15, a7, v14, a3, (LONGLONG)SectorCountFromStartingLbn);
    }
    else
    {
      NtfsAllocateBitmapRun(a1, a2, a3, v14, 0);
    }
    if ( v8 )
    {
      *v8 = v14;
    }
    return 0LL;
  }
  return result;
}
