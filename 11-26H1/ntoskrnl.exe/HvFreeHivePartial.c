/*
 * XREFs of HvFreeHivePartial
 * Callers:
 *     HvpPerformLogFileRecovery
 *     HvpTruncateBins
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpReleaseGlobalQuota
 *     CmpUpdateSystemHiveHysteresis
 *     HvpAdjustHiveFreeDisplay
 *     HvpFreeBin
 *     HvpFreeMap
 *     HvpGetCellMap
 *     HvpMapEntryGetFreeBin
 *     HvpViewMapShrinkStorage
 *     RtlClearBits
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvFreeHivePartial(ULONG_PTR BugCheckParameter2, unsigned int a2, int a3)
{
  __int64 v5; // r15
  unsigned int v7; // edi
  __int64 result; // rax
  int v9; // r13d
  _DWORD *CellMap; // rax
  unsigned int v11; // r8d
  _DWORD *v12; // rbx
  __int64 *FreeBin; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  ULONG v21; // r14d
  ULONG v22; // ebx
  int v23; // ebx
  unsigned int v24; // [rsp+88h] [rbp+10h]

  v5 = 632LL * a3;
  v7 = a2;
  result = *(unsigned int *)(v5 + BugCheckParameter2 + 280);
  v24 = result;
  if ( a2 != (_DWORD)result )
  {
    v9 = a3 << 31;
    do
    {
      CellMap = (_DWORD *)HvpGetCellMap(BugCheckParameter2, v7 + v9);
      v12 = CellMap;
      if ( !CellMap )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v11, 0x165uLL);
      }
      FreeBin = (__int64 *)HvpMapEntryGetFreeBin(CellMap);
      v14 = (__int64)FreeBin;
      if ( FreeBin )
      {
        v15 = *FreeBin;
        if ( *(_QWORD *)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        guard_dispatch_icall_no_overrides(v14, 24LL);
      }
      v17 = v7;
      if ( (v12[5] & 8) != 0 )
      {
        HvpFreeBin(BugCheckParameter2, v12[4], *((_QWORD *)v12 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      else
      {
        CmpReleaseGlobalQuota(v12[4]);
      }
      v7 += v12[4];
      do
      {
        v18 = HvpGetCellMap(BugCheckParameter2, v17 + v9);
        if ( !v18 )
        {
          KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v19, 0x19EuLL);
        }
        v17 += 4096;
        *(_OWORD *)v18 = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
      }
      while ( v17 < v7 );
    }
    while ( v7 < v24 );
    if ( a2 )
    {
      v20 = (a2 - 1) >> 21;
    }
    else
    {
      v20 = -1;
    }
    HvpFreeMap(
      BugCheckParameter2,
      *(_QWORD *)(v5 + BugCheckParameter2 + 288),
      v20 + 1,
      (unsigned int)((*(_DWORD *)(v5 + BugCheckParameter2 + 280) >> 12) - 1) >> 9);
    if ( !a3 )
    {
      CmpUpdateSystemHiveHysteresis(BugCheckParameter2, a2 & 0x7FFFFFFF, *(_DWORD *)(v5 + BugCheckParameter2 + 280));
      if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) != 0 && a2 < *(_DWORD *)(BugCheckParameter2 + 232) - 4096 )
      {
        HvpViewMapShrinkStorage(BugCheckParameter2 + 224, a2 & 0x7FFFFFFF);
      }
    }
    *(_DWORD *)(v5 + BugCheckParameter2 + 280) = a2 & 0x7FFFFFFF;
    if ( !a3 )
    {
      v21 = a2 >> 9;
      v22 = *(_DWORD *)(BugCheckParameter2 + 88) - v21;
      RtlClearBits((PRTL_BITMAP)(BugCheckParameter2 + 88), v21, v22);
      RtlClearBits((PRTL_BITMAP)(BugCheckParameter2 + 112), v21, v22);
      *(_DWORD *)(BugCheckParameter2 + 88) = v21;
      *(_DWORD *)(BugCheckParameter2 + 112) = v21;
      v23 = *(_DWORD *)(BugCheckParameter2 + 104);
      *(_DWORD *)(BugCheckParameter2 + 104) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
      *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
      _InterlockedAdd(&CmpDirtySectorCount, *(_DWORD *)(BugCheckParameter2 + 104) - v23);
    }
    return HvpAdjustHiveFreeDisplay(BugCheckParameter2, *(_DWORD *)(v5 + BugCheckParameter2 + 280), a3);
  }
  return result;
}
