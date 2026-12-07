/*
 * XREFs of ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callers:
 *     ?StDmPageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpDummyPageRecordAllocate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 *     ?StRegionFindCompact@?$ST_STORE@USM_TRAITS@@@@SAPEAT_ST_REGION_STATE@1@PEAU_ST_DATA_MGR@1@K@Z
 *     memmove
 *     memset_0
 *     rapidhash_internal
 *     RtlCompressBuffer
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // r14
  int v8; // edx
  _DWORD *v9; // r15
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r13
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // r12
  ULONG v17; // esi
  unsigned int v18; // ecx
  UCHAR *v19; // r14
  int v20; // edx
  _DWORD *v21; // r15
  size_t v22; // r8
  const void *v23; // rdx
  __int64 v24; // rdx
  int *v25; // rax
  int *v26; // rsi
  ULONG v27; // r8d
  int v28; // ecx
  bool v30; // zf
  unsigned __int16 *Compact; // rax
  struct _KLOCK_ENTRIES *v32; // r9
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  unsigned int v36; // eax
  int v37; // r13d
  int v38; // ecx
  unsigned int v39; // r8d
  __int64 v40; // rbx
  __int64 v41; // r13
  char *v42; // rdi
  char *v43; // r15
  int v44; // r14d
  ULONG v45; // eax
  __int64 v46; // rbx
  __int64 v47; // rbx
  ULONG v48; // r13d
  __int64 v49; // rax
  unsigned int *v50; // rcx
  __int64 v51; // rax
  NTSTATUS v52; // eax
  ULONG FinalCompressedSize; // [rsp+48h] [rbp-39h] BYREF
  void *Src; // [rsp+50h] [rbp-31h]
  unsigned int v55; // [rsp+58h] [rbp-29h]
  int v56; // [rsp+5Ch] [rbp-25h]
  int v57; // [rsp+60h] [rbp-21h] BYREF
  _DWORD *v58; // [rsp+68h] [rbp-19h]
  struct _KLOCK_ENTRIES *v59; // [rsp+70h] [rbp-11h]
  UCHAR *v60; // [rsp+78h] [rbp-9h]
  _DWORD *v61; // [rsp+80h] [rbp-1h]
  void *v62; // [rsp+88h] [rbp+7h]
  unsigned int v64; // [rsp+E8h] [rbp+67h]
  int v68; // [rsp+100h] [rbp+7Fh]
  ULONG v69; // [rsp+100h] [rbp+7Fh]

  v4 = *(_DWORD *)a2 & 7;
  FinalCompressedSize = 0;
  v5 = a1;
  v57 = 0;
  v6 = -1073741267;
  v7 = a1 + 16 * (v4 + 89LL);
  v8 = *(_DWORD *)v7;
  if ( *(_DWORD *)v7 == -1 || (unsigned int)(LODWORD(a4->Thread) + *(_DWORD *)(v7 + 4)) > *(_DWORD *)(a1 + 808) )
  {
    v9 = (_DWORD *)(a1 + 776);
    v30 = (*(_DWORD *)(a1 + 776) & 0x100000) == 0;
    v58 = (_DWORD *)(a1 + 776);
    if ( v30
      || v8 == -1
      || (int)ST_STORE<SM_TRAITS>::StDmCombineRegion(a1, v8) < 0
      || (int)ST_STORE<SM_TRAITS>::StDmReuseCurrentRegion(v5, (unsigned int *)v7) < 0 )
    {
      if ( (int)ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(v5, v4, 0xFFFFFFFFLL, a4) < 0 )
      {
        __int2c();
      }
      while ( 1 )
      {
        Compact = ST_STORE<SM_TRAITS>::StRegionFindCompact(v5, v4);
        if ( !Compact )
        {
          break;
        }
        v33 = ((__int64)Compact - *(_QWORD *)(v5 + 1368)) >> 1;
        if ( (_DWORD)v33 == -1 )
        {
          break;
        }
        v34 = ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(v5, v4, (unsigned int)v33, v32);
        if ( v34 >= 0 )
        {
          goto LABEL_5;
        }
        if ( v34 != -1073741267 )
        {
          return (unsigned int)v34;
        }
      }
      return (unsigned int)-1073741697;
    }
  }
  else
  {
    v9 = (_DWORD *)(a1 + 776);
  }
  v58 = v9;
LABEL_5:
  v10 = *(_DWORD *)(v7 + 4);
  v11 = *(_QWORD *)(v5 + 792);
  v12 = *(_QWORD *)(v7 + 8) + (unsigned int)(16 * v10);
  v56 = v10 | (*(_DWORD *)v7 << *(_DWORD *)(v5 + 804));
  SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(v11);
  v14 = 4096LL;
  v15 = *(_DWORD *)a2;
  v16 = *(_QWORD *)(a2 + 8);
  if ( (*(_DWORD *)a2 & 0x40000000) != 0 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(a3 + 16) + 40LL);
LABEL_7:
    FinalCompressedSize = v17;
    goto LABEL_8;
  }
  if ( (*v9 & 0x400) == 0 )
  {
    if ( (*v9 & 0x8000) != 0 )
    {
      memmove((void *)(*(_QWORD *)(v5 + 1960) + 4096LL), *(const void **)(a2 + 8), 0x1000uLL);
      v14 = 4096LL;
      v16 = *(_QWORD *)(v5 + 1960) + 4096LL;
    }
    v15 = *(_DWORD *)a2;
    v17 = 0;
    goto LABEL_7;
  }
  v17 = 4096;
  FinalCompressedSize = 4096;
LABEL_8:
  if ( (v15 & 0x40000000) != 0 )
  {
    v18 = 0;
    if ( v17 != 4096 )
    {
      v18 = *(_DWORD *)(v5 + 816);
    }
    if ( v18 )
    {
      v19 = (UCHAR *)(v12 + v18);
    }
    else
    {
      v19 = (UCHAR *)v12;
    }
    v20 = *(_DWORD *)(v5 + 1360);
    v60 = v19;
    v21 = (_DWORD *)(v12 & -(__int64)(v18 != 0));
    v61 = v21;
    if ( v20 && v17 != 4096 )
    {
      v13 = 0LL;
      v59 = 0LL;
      v55 = (v20 == 2) + 1;
      v37 = 0;
      v68 = v20 == 2;
      if ( v20 == 2 )
      {
        v37 = 2;
      }
      v38 = v16 & 0xFFF;
      v39 = 4096 - v38;
      if ( v20 == 2 )
      {
        v39 = 4094 - v38;
      }
      v40 = 0LL;
      LODWORD(Src) = v39;
      if ( v20 == 2 )
      {
        v40 = 2LL;
        if ( v19 )
        {
          memmove(v19, (const void *)v16, 2uLL);
          v13 = v59;
        }
        else
        {
          v13 = (struct _KLOCK_ENTRIES *)rapidhash_internal((unsigned __int8 *)v16, 2uLL, 0LL);
        }
        v39 = (unsigned int)Src;
        v17 -= v37;
      }
      v62 = &v19[v40];
      v41 = 0LL;
      Src = (void *)(v40 + v16);
      v42 = (char *)(v40 + v16);
      v59 = (struct _KLOCK_ENTRIES *)(v39 >> v68);
      if ( v19 )
      {
        v43 = (char *)v62;
        v44 = v68;
        do
        {
          v45 = v17;
          if ( (_DWORD)v41 != v44 )
          {
            v45 = *(unsigned __int16 *)(v16 + 2 * v41);
          }
          v69 = v45;
          v46 = v45;
          memmove(v43, v42, v45);
          v42 = &v42[(_QWORD)v59];
          v43 += v46;
          v17 -= v69;
          v41 = (unsigned int)(v41 + 1);
        }
        while ( (unsigned int)v41 < v55 );
        v19 = v60;
      }
      else
      {
        v47 = 0LL;
        do
        {
          v48 = v17;
          if ( (_DWORD)v47 != v68 )
          {
            v48 = *(unsigned __int16 *)(v16 + 2 * v47);
          }
          v49 = rapidhash_internal((unsigned __int8 *)v42, v48, (__int64)v13);
          v42 = &v42[(_QWORD)v59];
          v17 -= v48;
          v47 = (unsigned int)(v47 + 1);
          v13 = (struct _KLOCK_ENTRIES *)v49;
        }
        while ( (unsigned int)v47 < v55 );
      }
      v5 = a1;
      v21 = v61;
      goto LABEL_17;
    }
    if ( v19 )
    {
      v22 = v17;
      v23 = (const void *)v16;
LABEL_16:
      memmove(v19, v23, v22);
      goto LABEL_17;
    }
    rapidhash_internal((unsigned __int8 *)v16, v17, 0LL);
    goto LABEL_17;
  }
  v21 = 0LL;
  v19 = (UCHAR *)v12;
  LODWORD(Src) = *(_DWORD *)(v5 + 808) - (v56 & *(_DWORD *)(v5 + 800));
  if ( (unsigned int)Src < *(_DWORD *)(v5 + 812) )
  {
    v12 = *(_QWORD *)(v5 + 1960);
  }
  v50 = (unsigned int *)(v5 + 816);
  if ( v17 )
  {
    v24 = 0LL;
  }
  else
  {
    v51 = *v50;
    v64 = v51;
    if ( (_DWORD)v51 )
    {
      v21 = v19;
      v19 += v51;
      v12 += v51;
    }
    v52 = RtlCompressBuffer(
            word_140016C48[*(int *)(v5 + 1360)],
            (PUCHAR)v16,
            0x1000u,
            (PUCHAR)v12,
            0xFF0u,
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v5 + 888));
    v24 = v64;
    if ( v52 < 0 )
    {
      v17 = 4096;
      FinalCompressedSize = 4096;
      goto LABEL_45;
    }
    v17 = FinalCompressedSize;
    v50 = (unsigned int *)(v5 + 816);
  }
  if ( v17 == 4096 )
  {
LABEL_45:
    v35 = 0;
    goto LABEL_46;
  }
  v35 = *v50;
LABEL_46:
  v36 = (v17 + v35 + 15) >> 4;
  LODWORD(a4->Thread) = v36;
  if ( v36 > (unsigned int)Src )
  {
LABEL_29:
    SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(v5 + 792), v24, v14, v13);
    return (unsigned int)v6;
  }
  if ( v17 > 0xFF0 )
  {
    if ( (*v58 & 0x200) != 0 )
    {
      v6 = -1073740762;
      goto LABEL_29;
    }
    v17 = 4096;
    v19 -= (unsigned int)v24;
    FinalCompressedSize = 4096;
    v21 = 0LL;
    v12 = v16;
  }
  if ( (UCHAR *)v12 != v19 )
  {
    v22 = v17;
    v23 = (const void *)v12;
    goto LABEL_16;
  }
LABEL_17:
  if ( !*(_QWORD *)(v5 + 760) )
  {
    v6 = ST_STORE<SM_TRAITS>::StDmpDummyPageRecordAllocate(v5);
    if ( v6 < 0 )
    {
      goto LABEL_29;
    }
  }
  SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(v5 + 792), v24, v14, v13);
  v25 = (int *)SmHpChunkAlloc(v5 + 192);
  v26 = v25;
  if ( v25 )
  {
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(v5, (__int64)v25);
    memset_0(v26, 0, *(unsigned int *)(v5 + 464));
    *v26 = v56;
    v27 = FinalCompressedSize;
    if ( FinalCompressedSize < 0x1000 )
    {
      *((_WORD *)v26 + 2) = FinalCompressedSize & 0xFFF | v26[1] & 0xF000;
      v27 = FinalCompressedSize;
    }
    if ( (*(_DWORD *)a2 & 0x40000000) != 0 )
    {
      v28 = *(_DWORD *)(a3 + 96);
    }
    else if ( (*v58 & 0x200000) != 0 )
    {
      ST_STORE<SM_TRAITS>::StDmpHashBytes(v5, v19, v27, &v57);
      v28 = v57;
    }
    else
    {
      v28 = -1;
    }
    if ( (*v58 & 0x100000) != 0 )
    {
      v26[2] = v28;
    }
    else if ( *(_DWORD *)(v5 + 816) && v21 )
    {
      *v21 = v28;
    }
    v6 = ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(v5, a2, (__int64)v26);
    if ( v6 >= 0 )
    {
      return 0;
    }
    else
    {
      SmHpChunkFree(v5 + 192, (unsigned __int64)v26);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
