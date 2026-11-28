/*
 * XREFs of FsLibGroupSubExtentsByDanglingMdl @ 0x14028A400
 * Callers:
 *     NtfsAreClustersDangling @ 0x140055CB4 (NtfsAreClustersDangling.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x14011D2EC (FsLibGetAddressRangesForSingleVolumeExtent.c)
 *     FsLibAppendExtent @ 0x140291DB0 (FsLibAppendExtent.c)
 */

__int64 __fastcall FsLibGroupSubExtentsByDanglingMdl(
        const void *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char *a7)
{
  unsigned int v10; // ebx
  unsigned __int64 v11; // r13
  PVOID v12; // r12
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  int AddressRangesForSingleVolumeExtent; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned __int64 v20; // r12
  __int64 v21; // r15
  __int64 v22; // r12
  __int64 v23; // r13
  int appended; // eax
  const CHAR *v25; // r8
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  int v33[2]; // [rsp+28h] [rbp-D0h]
  char v34; // [rsp+40h] [rbp-B8h]
  __int64 v35; // [rsp+48h] [rbp-B0h]
  PVOID v36; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+58h] [rbp-A0h]
  int v38; // [rsp+60h] [rbp-98h]
  unsigned __int64 v39; // [rsp+68h] [rbp-90h]
  __int64 v40; // [rsp+70h] [rbp-88h]
  __int64 v41; // [rsp+78h] [rbp-80h]
  unsigned __int64 IsExtentDangling; // [rsp+80h] [rbp-78h]
  char v44; // [rsp+108h] [rbp+10h]
  unsigned __int64 v45; // [rsp+108h] [rbp+10h]
  unsigned __int64 v46; // [rsp+110h] [rbp+18h]

  v10 = -1073741823;
  v44 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v37 = 0LL;
  v34 = 0;
  if ( a3 <= 0 || !a5 && !a6 && !a7 )
    return 3221225485LL;
  v13 = ExAllocateFromPagedLookasideList(&FsLibExtentsDescriptorLookasideList);
  v35 = (__int64)v13;
  if ( v13 )
  {
    v12 = ExAllocateFromNPagedLookasideList(&FsLibDsmBufferLookasideList);
    v36 = v12;
    if ( !v12 )
    {
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate DsmBuffer from the non-paged lookaside list.\n");
      goto LABEL_7;
    }
    v46 = a4 >> 12;
    v14 = a2 * v46;
    v41 = a2 * v46;
    v15 = a3 * v46;
    v40 = a3 * v46;
    while ( v15 > 0 )
    {
      *(_QWORD *)v13 = 65532LL;
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGroupSubExtentsByDanglingMdl: StartingPageToQuery: 0x%llx, RemainingPagesToQuery: 0x%llx\n",
        v14,
        v15);
      AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                             a1,
                                             v41 << 12,
                                             v40 << 12,
                                             0x10000000,
                                             (__int64)v12,
                                             0x100000u,
                                             v13,
                                             0xFFFD0u);
      v10 = AddressRangesForSingleVolumeExtent;
      if ( AddressRangesForSingleVolumeExtent < 0 )
      {
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGroupSubExtentsByDanglingMdl: FsLibGetAddressRangesForSingleVolumeExtent failed with 0x%08x\n",
          AddressRangesForSingleVolumeExtent);
        goto LABEL_60;
      }
      v17 = 0LL;
      v38 = 0;
      while ( (unsigned int)v17 < v13[1] )
      {
        v18 = 2 * v17;
        v19 = *(_QWORD *)&v13[2 * v18 + 2];
        v20 = *(_QWORD *)(v35 + 8 * v18 + 16);
        v40 -= v20;
        v41 += v20;
        DbgPrintEx(0x9Au, 2u, "StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n", v19, v20, v37);
        if ( v20 > v37 )
        {
          v21 = v37 + v19;
          v22 = v20 - v37;
          v37 = 0LL;
          while ( 1 )
          {
            if ( !v22 )
              goto LABEL_46;
            v39 = v21;
            IsExtentDangling = FsRtlIsExtentDangling(v21, v22, 0LL);
            DbgPrintEx(0x9Au, 2u, "DanglingPage: %I64x\n", IsExtentDangling);
            if ( !v44 )
              goto LABEL_30;
            if ( IsExtentDangling - v21 >= v46 )
            {
              v23 = v11 / v46;
              if ( a5 )
              {
                appended = FsLibAppendExtent(a5, a2, v23);
                v10 = appended;
                if ( appended < 0 )
                {
                  v25 = "Case 2: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n";
LABEL_26:
                  v33[0] = appended;
                  DbgPrintEx(0x9Au, 0, v25, a2, v23, *(_QWORD *)v33);
                  goto LABEL_27;
                }
              }
              DbgPrintEx(0x9Au, 2u, "Case 2: Found dangling MDL. StartCluster: %I64x, ClusterCount: %I64x\n", a2, v23);
              a2 += v23;
              v44 = 0;
              v11 = 0LL;
              DbgPrintEx(0x9Au, 2u, "Case 2: Update SubExtentClusterStart: %I64x\n", a2);
            }
            else
            {
              v11 += v46;
              v39 = v46 + v21;
              DbgPrintEx(0x9Au, 2u, "Case 1: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v11, v46 + v21);
            }
            if ( !v44 )
            {
LABEL_30:
              if ( IsExtentDangling >= v22 + v21 )
              {
                v11 += v22;
                v39 += v22;
                DbgPrintEx(0x9Au, 2u, "Case 4: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v11, v39);
              }
              else
              {
                v26 = v11 + IsExtentDangling - v21;
                v27 = a4 >> 12;
                v23 = v26 / v46;
                if ( !v34 )
                {
                  v34 = 1;
                  if ( !a5 && !a6 )
                  {
                    DbgPrintEx(
                      0x9Au,
                      0,
                      "Case 3: Found first dangling MDL.  Caller is not interested in sub extents that dangle or not. Dan"
                      "gling cluster: %I64x, Status: %08x\n",
                      a2 + v26 / v46,
                      v10);
                    goto LABEL_27;
                  }
                }
                v28 = v46 - v26 % v46;
                v45 = v28;
                if ( v23 > 0 )
                {
                  if ( a6 )
                  {
                    appended = FsLibAppendExtent(a6, a2, v23);
                    v10 = appended;
                    if ( appended < 0 )
                    {
                      v25 = "Case 3: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x"
                            ", Status: %08x\n";
                      goto LABEL_26;
                    }
                  }
                  DbgPrintEx(
                    0x9Au,
                    2u,
                    "Case 3: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
                    a2,
                    v23);
                  v27 = a4 >> 12;
                  v28 = v45;
                }
                a2 += v23;
                v44 = 1;
                v11 = v27;
                v39 = IsExtentDangling + v28;
                DbgPrintEx(
                  0x9Au,
                  2u,
                  "Case 3: Update SubExtentClusterStart: %I64x, SubExtentPageCount: %I64x, NextStartPage: %I64x\n",
                  a2,
                  v27,
                  IsExtentDangling + v28);
              }
            }
            if ( v39 < v22 + v21 )
            {
              v22 += v21 - v39;
              v21 = v39;
              v29 = v37;
            }
            else
            {
              v29 = v39 - v22 - v21;
              v37 = v29;
              v22 = 0LL;
            }
            DbgPrintEx(
              0x9Au,
              2u,
              "End of iteration. StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n",
              v21,
              v22,
              v29);
          }
        }
        v37 -= v20;
LABEL_46:
        v17 = (unsigned int)++v38;
        v13 = (_DWORD *)v35;
      }
      v12 = v36;
      v15 = v40;
      v14 = v41;
    }
    if ( v44 )
    {
      if ( a5 )
      {
        v30 = FsLibAppendExtent(a5, a2, v11 / v46);
        v10 = v30;
        if ( v30 < 0 )
        {
          v33[0] = v30;
          DbgPrintEx(
            0x9Au,
            0,
            "End: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
            a2,
            v11 / v46,
            *(_QWORD *)v33);
LABEL_27:
          v12 = v36;
LABEL_59:
          v13 = (_DWORD *)v35;
          goto LABEL_60;
        }
        v12 = v36;
      }
      DbgPrintEx(0x9Au, 2u, "End: Dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v11 / v46);
      goto LABEL_59;
    }
    if ( a6 )
    {
      v31 = FsLibAppendExtent(a6, a2, v11 / (unsigned int)v46);
      v10 = v31;
      if ( v31 < 0 )
      {
        v33[0] = v31;
        DbgPrintEx(
          0x9Au,
          0,
          "End: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
          a2,
          v11 / (unsigned int)v46,
          *(_QWORD *)v33);
        goto LABEL_27;
      }
      v12 = v36;
    }
    DbgPrintEx(
      0x9Au,
      2u,
      "End: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
      a2,
      v11 / (unsigned int)v46);
    goto LABEL_59;
  }
  DbgPrintEx(
    0x9Au,
    2u,
    "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate ExtentsDescriptor from the lookaside list.\n");
LABEL_7:
  v10 = -1073741670;
LABEL_60:
  if ( v13 )
    ExFreeToPagedLookasideList(&FsLibExtentsDescriptorLookasideList, v13);
  if ( v12 )
    ExFreeToNPagedLookasideList(&FsLibDsmBufferLookasideList, v12);
  if ( a7 )
    *a7 = v34;
  return v10;
}
