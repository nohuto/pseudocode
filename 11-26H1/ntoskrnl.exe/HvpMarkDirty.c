/*
 * XREFs of HvpMarkDirty
 * Callers:
 *     CmpAddToLeaf
 *     CmpCheckKey
 *     CmpCheckValueList
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpUpdateKeyNodeAccessBits
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvFreeCell
 *     HvMarkCellDirty
 *     HvMarkDirtyForFlush
 *     HvpAddBin
 *     HvpEnlistFreeCells
 *     HvpFindFreeCell
 *     HvpMarkCellDirty
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     CmpArmLazyWriter
 *     CmpForceFlushForCoalescing
 *     CmpIssueNewDirtyCallback
 *     CmpLogHiveDirtyEvent
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     HvpProtectBinPartial
 *     HvpViewMapCOWAndUnsealRange
 *     RtlCaptureStackBackTrace
 *     RtlSetBits
 */

__int64 __fastcall HvpMarkDirty(ULONG_PTR BugCheckParameter2, int a2, int a3, int a4)
{
  int v4; // eax
  int v5; // r12d
  unsigned int v9; // r9d
  unsigned int v10; // edx
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // eax
  bool v16; // cf
  unsigned int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // ebx
  ULONG v21; // r9d
  unsigned int v22; // edi
  char v23; // r8
  bool v24; // al
  int v25; // r15d
  unsigned __int32 i; // edx
  signed __int32 v27; // ecx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // r12d
  unsigned int v31; // r15d
  __int64 CellMap; // rax
  __int64 FreeBin; // rax
  unsigned int *v34; // rcx
  unsigned int v35; // r11d
  unsigned int v36; // r13d
  int v37; // ecx
  __int64 v38; // r10
  int v39; // r11d
  __int64 v40; // rcx
  unsigned __int64 BinAddress; // rax
  __int64 v42; // r8
  unsigned int v43; // r11d
  unsigned int v44; // eax
  __int64 v45; // rdx
  int v46; // ecx
  ULONG v47; // [rsp+30h] [rbp-48h]
  __int64 v48; // [rsp+80h] [rbp+8h] BYREF
  int v49; // [rsp+98h] [rbp+20h]

  v49 = a4;
  v4 = *(_DWORD *)(BugCheckParameter2 + 164);
  v5 = a4;
  if ( (v4 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (v4 & 2) != 0 && a4 != 2 )
  {
    return 3221225865LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 && a2 >= 0 )
  {
    v9 = *(_DWORD *)(BugCheckParameter2 + 136);
    v10 = (unsigned int)(a2 + a3 - 1) >> 9;
    if ( v9 <= 1 )
    {
      v11 = (unsigned int)a2 >> 9;
    }
    else
    {
      v11 = ((unsigned int)a2 >> 9) & -v9;
      v10 = (-v9 & (v9 + v10)) - 1;
    }
    v12 = (v11 + 8) & 0xFFFFFFF8;
    v13 = ((v10 + 16) & 0xFFFFFFF8) - 9;
    v14 = v12 - 8;
    if ( !v12 )
    {
      v14 = 0;
    }
    v15 = *(_DWORD *)(BugCheckParameter2 + 280) >> 9;
    v16 = v13 < v15;
    v47 = v14;
    v17 = v15 - 1;
    v18 = v14;
    if ( v16 )
    {
      v17 = v13;
    }
    if ( v14 <= v17 )
    {
      v19 = 0;
      do
      {
        if ( !_bittest64(*(const signed __int64 **)(BugCheckParameter2 + 96), v18) )
        {
          ++v19;
        }
        ++v18;
      }
      while ( v18 <= v17 );
      if ( v19 )
      {
        LOWORD(v48) = 0;
        HvpGetBinContextInitialize(&v48);
        v22 = v17 - v21;
        if ( (v23 & 0x11) != 0 )
        {
          v24 = 1;
        }
        else
        {
          v30 = v21 << 9;
          v31 = (v22 << 9) + 512;
          while ( v31 )
          {
            CellMap = HvpGetCellMap(BugCheckParameter2, v30);
            if ( !CellMap )
            {
              KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v30, 0x445uLL);
            }
            if ( (*(_QWORD *)(CellMap + 8) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
            {
              FreeBin = HvpMapEntryGetFreeBin((_DWORD *)CellMap);
              if ( FreeBin )
              {
                v35 = v30 - *(_DWORD *)(FreeBin + 20);
              }
              else
              {
                v35 = *v34;
              }
              v36 = v31;
              v37 = *(_DWORD *)(HvpGetCellMap(BugCheckParameter2, v30 - v35) + 16);
              v40 = (unsigned int)(v37 - v39);
              if ( v31 >= (unsigned int)v40 )
              {
                v36 = v40;
              }
              if ( (*(_DWORD *)(v38 + 20) & 8) != 0 )
              {
                BinAddress = HvpMapEntryGetBinAddress(v40, v38, &v48);
                v44 = HvpProtectBinPartial(BugCheckParameter2, BinAddress, v42, v43, v36, 1);
                HvpMapEntryReleaseBinAddress(v44, v45, &v48);
                v24 = v46 >= 0;
                if ( v46 < 0 )
                {
                  goto LABEL_49;
                }
              }
              else if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) != 0
                     && (int)HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v30, v36) < 0 )
              {
                v5 = v49;
                v24 = 0;
                v21 = v47;
                goto LABEL_24;
              }
              v31 -= v36;
              v30 += v36;
            }
            else
            {
              v30 += 4096;
              v31 -= 4096;
            }
          }
          v24 = 1;
LABEL_49:
          v5 = v49;
          v21 = v47;
        }
LABEL_24:
        if ( !v24 )
        {
          return 3221225853LL;
        }
        v25 = *(_DWORD *)(BugCheckParameter2 + 104);
        *(_DWORD *)(BugCheckParameter2 + 104) = v25 + v19;
        RtlSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88), v21, v22 + 1);
        for ( i = *(_DWORD *)(BugCheckParameter2 + 2960); ; i = v28 )
        {
          v27 = 0;
          if ( i + 1 < *(_DWORD *)(BugCheckParameter2 + 2964) )
          {
            v27 = i + 1;
          }
          v28 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 2960), v27, i);
          if ( i == v28 )
          {
            break;
          }
        }
        v29 = 9LL * i;
        *(_QWORD *)(BugCheckParameter2 + 8 * v29 + 2968) = KeGetCurrentThread();
        *(_DWORD *)(BugCheckParameter2 + 8 * v29 + 2976) = 0;
        *(_DWORD *)(BugCheckParameter2 + 8 * v29 + 2980) = a2;
        *(_DWORD *)(BugCheckParameter2 + 8 * v29 + 2984) = a3;
        RtlCaptureStackBackTrace(1u, 6u, (PVOID *)(BugCheckParameter2 + 2992 + 72LL * i), 0LL);
        CmpLogHiveDirtyEvent(BugCheckParameter2, v5);
        if ( !v25 )
        {
          *(_QWORD *)(BugCheckParameter2 + 4144) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 - SharedUserData.InterruptTimeBias;
          CmpIssueNewDirtyCallback();
        }
        if ( (int)(v19 + _InterlockedExchangeAdd(&CmpDirtySectorCount, v19)) >= 0x8000 )
        {
          CmpForceFlushForCoalescing();
        }
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 2) == 0 )
    {
      v48 = *(_QWORD *)(BugCheckParameter2 + 4144) + 10000000LL * (unsigned int)CmpLazyFlushIntervalInSeconds;
      CmpArmLazyWriter(0, (unsigned __int64 *)&v48, 0);
    }
  }
  return 0LL;
}
