/*
 * XREFs of ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 * Callers:
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 * Callees:
 *     ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AccumulateZeroingState@VIDMM_RECYCLE_RANGE@@QEAAXPEAW4VIDMM_RECYCLE_RANGE_ZEROING_STATE@@@Z
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Destroy@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     McTemplateK0pppppppqq_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_MULTIRANGE::MergeRanges(
        VIDMM_RECYCLE_BLOCK **this,
        struct VIDMM_RECYCLE_RANGE *a2,
        struct VIDMM_RECYCLE_RANGE *a3)
{
  VIDMM_RECYCLE_MULTIRANGE *v5; // rdx
  __int64 v6; // r13
  int v7; // esi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // r8
  __int64 v13; // rcx
  struct VIDMM_RECYCLE_RANGE *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 *v17; // r8
  __int64 v18; // rax
  struct VIDMM_RECYCLE_RANGE **v19; // rdx
  _QWORD *v20; // rax
  struct VIDMM_RECYCLE_RANGE *v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rcx
  VIDMM_RECYCLE_BLOCK *v24; // rbp
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rax
  _QWORD *v28; // rbx
  CCHAR LeastSignificantBit; // al
  __int64 v30; // rax
  __int64 v31; // rdi
  VIDMM_RECYCLE_BLOCK *v32; // rdi
  bool v33; // zf
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  int v38; // esi
  int v39; // esi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  PVOID *v44; // r8
  __int64 v45; // rcx
  bool v46; // [rsp+60h] [rbp-88h]
  char v47; // [rsp+61h] [rbp-87h]
  char v48; // [rsp+62h] [rbp-86h]
  char v49; // [rsp+63h] [rbp-85h]
  char v50; // [rsp+64h] [rbp-84h]
  char v51; // [rsp+65h] [rbp-83h]
  int v52; // [rsp+68h] [rbp-80h] BYREF
  int v53; // [rsp+6Ch] [rbp-7Ch]
  __int64 v54; // [rsp+70h] [rbp-78h]
  __int64 v55; // [rsp+78h] [rbp-70h]
  __int64 v56; // [rsp+80h] [rbp-68h]
  __int64 v57; // [rsp+88h] [rbp-60h]
  _QWORD *v58; // [rsp+90h] [rbp-58h]
  __int64 v59; // [rsp+98h] [rbp-50h]
  bool v61; // [rsp+F8h] [rbp+10h]
  bool v62; // [rsp+100h] [rbp+18h]
  bool v63; // [rsp+108h] [rbp+20h]

  v61 = 0;
  v48 = 0;
  v5 = (VIDMM_RECYCLE_MULTIRANGE *)this;
  v6 = *((_QWORD *)a2 + 17);
  v7 = *((_DWORD *)a2 + 16);
  v54 = *((_QWORD *)a2 + 4);
  v55 = *((_QWORD *)a3 + 5);
  v53 = *((_DWORD *)a2 + 23);
  if ( v6 )
  {
    v61 = *(_QWORD *)(v6 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v6 + 72) == a3 )
    {
      v48 = 1;
      v61 = *(_QWORD *)(v6 + 64) == (_QWORD)a2;
    }
  }
  v8 = *((_QWORD *)a2 + 18);
  v62 = 0;
  v49 = 0;
  if ( v8 )
  {
    v62 = *(_QWORD *)(v8 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v8 + 72) == a3 )
    {
      v49 = 1;
      v62 = *(_QWORD *)(v8 + 64) == (_QWORD)a2;
    }
  }
  v9 = *((_QWORD *)a2 + 19);
  v56 = v9;
  v63 = 0;
  v50 = 0;
  if ( v9 )
  {
    v63 = *(_QWORD *)(v9 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v9 + 72) == a3 )
    {
      v50 = 1;
      v63 = *(_QWORD *)(v9 + 64) == (_QWORD)a2;
    }
  }
  v10 = *((_QWORD *)a2 + 20);
  v57 = v10;
  v46 = 0;
  v51 = 0;
  if ( v10 )
  {
    v46 = *(_QWORD *)(v10 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v10 + 72) == a3 )
    {
      v51 = 1;
      v46 = *(_QWORD *)(v10 + 64) == (_QWORD)a2;
    }
  }
  v58 = (_QWORD *)*((_QWORD *)a2 + 16);
  v59 = *((_QWORD *)a3 + 15);
  ++*(_QWORD *)this[10];
  v11 = 0;
  v47 = 0;
  v52 = *((_DWORD *)a2 + 20);
  while ( 1 )
  {
    v12 = 1LL;
    v13 = *((_QWORD *)a2 + 15);
    if ( v13 == *((_QWORD *)a2 + 9) + 72LL )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = (struct VIDMM_RECYCLE_RANGE *)(v13 - 120);
    }
    if ( v7 == 3 || (unsigned int)(v7 - 4) < 2 )
    {
      v19 = (struct VIDMM_RECYCLE_RANGE **)*((_QWORD *)a2 + 13);
      v20 = (_QWORD *)((char *)a2 + 104);
      if ( v19[1] != (struct VIDMM_RECYCLE_RANGE *)((char *)a2 + 104)
        || (v21 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 14), *(_QWORD **)v21 != v20) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v21 = v19;
      v19[1] = v21;
      *v20 = 0LL;
      v22 = *((_DWORD *)a2 + 16);
      *((_QWORD *)a2 + 14) = 0LL;
      *((_QWORD *)a2 + 12) = 0LL;
      if ( v22 != 5 )
      {
        if ( (unsigned int)(v22 - 3) > 1
          || (v23 = *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 5),
              (__int64)(v23
                      + _InterlockedExchangeAdd64(
                          (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                          v23)) >= 0)
          || !g_IsInternalRelease )
        {
          v5 = (VIDMM_RECYCLE_MULTIRANGE *)this;
          goto LABEL_12;
        }
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
      }
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(
        *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 5),
        (struct VIDMM_RECYCLE_BLOCK *)v19);
      v5 = (VIDMM_RECYCLE_MULTIRANGE *)this;
      v12 = 1LL;
    }
LABEL_12:
    if ( v11 )
    {
      VIDMM_RECYCLE_RANGE::AccumulateZeroingState(a2, (enum VIDMM_RECYCLE_RANGE_ZEROING_STATE *)&v52);
      v5 = (VIDMM_RECYCLE_MULTIRANGE *)this;
    }
    else
    {
      v47 = 1;
    }
    v15 = *(_QWORD *)(*((_QWORD *)v5 + 10) + 32LL);
    v16 = *(_QWORD *)(v15 + 8);
    if ( (byte_14008C2C2 & 0x40) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v15, &EventRecycleRangeDestroy, v12, a2);
    }
    VIDMM_RECYCLE_RANGE::Destroy(a2);
    v18 = *(unsigned int *)(v16 + 1616);
    if ( (unsigned int)v18 >= 4 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v16 + 1312), a2);
    }
    else
    {
      *(_QWORD *)(v16 + 8 * v18 + 1624) = a2;
      ++*(_DWORD *)(v16 + 1616);
    }
    --*(_DWORD *)(v16 + 1688);
    if ( a2 == a3 )
    {
      break;
    }
    v11 = v47;
    a2 = v14;
    v5 = (VIDMM_RECYCLE_MULTIRANGE *)this;
  }
  v24 = this[10];
  v25 = *(_QWORD *)(*((_QWORD *)v24 + 4) + 8LL);
  v26 = *(_DWORD *)(v25 + 1616);
  if ( v26 )
  {
    v27 = (unsigned int)(v26 - 1);
    v28 = *(_QWORD **)(v25 + 8 * v27 + 1624);
    *(_QWORD *)(v25 + 8 * v27 + 1624) = 0LL;
    --*(_DWORD *)(v25 + 1616);
  }
  else
  {
    v28 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v25 + 1312));
  }
  if ( v28 )
  {
    ++*(_DWORD *)(v25 + 1688);
    v28[4] = v54;
    v28[5] = v55;
    *((_DWORD *)v28 + 6) = 0;
    v28[9] = v24;
    *((_DWORD *)v28 + 16) = 0;
    v28[11] = 3LL;
    v28[12] = 0LL;
    ++*(_QWORD *)v24;
    LeastSignificantBit = RtlFindLeastSignificantBit(v28[4]);
    v30 = LeastSignificantBit < 0 ? 0LL : 1LL << LeastSignificantBit;
    v28[7] = v30;
    v28[6] = 0LL;
    *((_DWORD *)v28 + 20) = 0;
    v28[13] = 0LL;
    v28[14] = 0LL;
    v28[15] = 0LL;
    v28[16] = 0LL;
    v31 = v28[9];
    v28[17] = 0LL;
    v28[18] = 0LL;
    v28[19] = 0LL;
    v28[20] = 0LL;
    *((_BYTE *)v28 + 168) = 0;
    v17 = *(__int64 **)(v31 + 152);
    if ( v17 )
    {
      v42 = *v17;
      v43 = 144 * v17[1];
      v44 = (PVOID *)(v43 + *v17 + 16);
      *(_DWORD *)(v43 + v42) = 0;
      *(_QWORD *)(v43 + v42 + 8) = v28;
      RtlCaptureStackBackTrace(1u, 0x10u, v44, 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v31 + 152) + 8LL);
      v45 = *(_QWORD *)(v31 + 152);
      if ( *(_QWORD *)(v45 + 8) == *(_QWORD *)(v45 + 48) )
      {
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v31 + 152) + 16LL) = 1;
      }
    }
  }
  v32 = this[10];
  v33 = (*(_QWORD *)v32)-- == 1LL;
  if ( v33 && !*((_QWORD *)v32 + 1) && v32 )
  {
    VIDMM_RECYCLE_BLOCK::~VIDMM_RECYCLE_BLOCK(v32);
    operator delete(v32);
  }
  v34 = v57;
  *((_DWORD *)v28 + 23) = v53;
  *((_DWORD *)v28 + 20) = v52;
  v35 = v56;
  v28[19] = v56;
  *((_DWORD *)v28 + 16) = v7;
  v28[17] = v6;
  v28[18] = v8;
  v28[20] = v34;
  if ( v61 )
  {
    *(_QWORD *)(v6 + 64) = v28;
  }
  if ( v48 )
  {
    *(_QWORD *)(v6 + 72) = v28;
  }
  if ( v62 )
  {
    *(_QWORD *)(v8 + 64) = v28;
  }
  if ( v49 )
  {
    *(_QWORD *)(v8 + 72) = v28;
  }
  if ( v63 )
  {
    *(_QWORD *)(v35 + 64) = v28;
  }
  if ( v50 )
  {
    *(_QWORD *)(v35 + 72) = v28;
  }
  if ( v46 )
  {
    *(_QWORD *)(v34 + 64) = v28;
  }
  if ( v51 )
  {
    *(_QWORD *)(v34 + 72) = v28;
  }
  v36 = v58;
  v28[16] = v58;
  *v36 = v28 + 15;
  v37 = v59;
  v28[15] = v59;
  *(_QWORD *)(v37 + 8) = v28 + 15;
  v38 = v7 - 3;
  if ( v38 && (v39 = v38 - 1) != 0 )
  {
    if ( v39 == 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(
        *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)this[10] + 4) + 8LL),
        (struct VIDMM_RECYCLE_RANGE *)v28);
    }
  }
  else
  {
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
      *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)this[10] + 4) + 8LL),
      (struct VIDMM_RECYCLE_RANGE *)v28);
  }
  if ( (byte_14008C2C2 & 0x40) != 0 )
  {
    v40 = (__int64)this[10];
    v41 = *(_QWORD *)(v40 + 32);
    McTemplateK0pppppppqq_EtwWriteTransfer(
      v41,
      v40,
      (__int64)v17,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 8LL) + 16LL),
      v28,
      v40,
      *(_QWORD *)(v40 + 56),
      v41,
      v28[4],
      v28[5],
      *(_DWORD *)v41,
      *((_DWORD *)v28 + 16));
  }
}
