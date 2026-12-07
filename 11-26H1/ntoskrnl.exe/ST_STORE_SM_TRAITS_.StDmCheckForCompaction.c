/*
 * XREFs of ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     SmEtwLogCompactionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCheckForCompaction(__int64 a1, char a2, int *a3)
{
  int v4; // r14d
  unsigned int v5; // edx
  int v6; // r9d
  unsigned int v7; // r10d
  int v8; // r11d
  int v10; // r14d
  unsigned int v11; // ebp
  unsigned int v12; // r13d
  int v13; // ecx
  int v14; // ebx
  unsigned int v15; // r9d
  unsigned int v16; // eax
  int v17; // esi
  unsigned int v18; // edi
  unsigned int v19; // r9d
  unsigned int v20; // eax
  int v21; // r14d
  unsigned int v22; // ebp
  int v23; // r15d
  unsigned int v24; // r12d
  int v25; // esi
  unsigned int v26; // edi
  unsigned int v27; // r9d
  unsigned int v28; // eax
  unsigned int v29; // ebp
  int v30; // r14d
  unsigned int v31; // r12d
  int v32; // r15d
  int v33; // esi
  unsigned int v34; // edi
  unsigned int v35; // r9d
  unsigned int v36; // eax
  unsigned int v37; // ebp
  int v38; // r14d
  unsigned int v39; // r12d
  int v40; // r15d
  int v41; // esi
  unsigned int v42; // edi
  unsigned int v43; // r9d
  unsigned int v44; // eax
  unsigned int v45; // ebp
  int v46; // r14d
  unsigned int v47; // r12d
  int v48; // r15d
  int v49; // esi
  unsigned int v50; // edi
  unsigned int v51; // r9d
  unsigned int v52; // eax
  int v53; // esi
  unsigned int v54; // ebp
  unsigned int v55; // r15d
  int v56; // r14d
  int v57; // edi
  unsigned int v58; // r9d
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  unsigned int v61; // eax
  unsigned int v62; // ebp
  unsigned int v63; // esi
  unsigned int v64; // r15d
  unsigned int v65; // r14d
  int v66; // edi
  unsigned int v67; // ebx
  unsigned int v68; // r9d
  unsigned int v69; // r9d
  unsigned int v70; // eax
  char v71; // di
  unsigned int v72; // edx
  unsigned int v73; // ebx
  __int64 v74; // rax
  char v75; // cl
  char v76; // al
  __int64 v77; // rcx
  unsigned int v78; // ebp
  int v80; // [rsp+60h] [rbp-58h]

  v4 = *(_BYTE *)(a1 + 2060) & 3;
  LOBYTE(v5) = 0;
  LOBYTE(v6) = 0;
  v7 = 0;
  v80 = v4;
  v8 = 0;
  if ( (a2 & 3) == 0 && v4 == 2 )
  {
    v71 = 0;
    LOBYTE(v63) = 0;
    v78 = 0;
    goto LABEL_70;
  }
  v10 = *(_DWORD *)(a1 + 1992);
  v11 = *(_DWORD *)(a1 + 1996);
  v12 = *(_DWORD *)(a1 + 808);
  v13 = *(_DWORD *)(a1 + 812);
  v14 = v12 - v13 + 1;
  if ( v10 * v14 >= v11 )
  {
    v15 = v10 * v14 - v11;
    if ( v15 >= v12 )
    {
      v16 = *(_DWORD *)(a1 + 1424);
      if ( v16 == -1
        || (v13 = *(_DWORD *)(a1 + 812),
            v15 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v16) & 0x1FFF) - v12 + v15 - 1,
            v15 >= v12) )
      {
        if ( v15 )
        {
          v7 = v15;
          v8 = 1;
        }
      }
    }
  }
  v17 = *(_DWORD *)(a1 + 2000);
  v18 = *(_DWORD *)(a1 + 2004);
  if ( v17 * v14 >= v18
    && (v19 = v17 * v14 - v18, v19 >= v12)
    && ((v20 = *(_DWORD *)(a1 + 1440), v20 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v19 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v20) & 0x1FFF) - v12 + v19 - 1,
         v19 >= v12)) )
  {
    v21 = v17 + v10;
    v22 = v18 + v11;
    v23 = v21;
    v24 = v22;
    if ( v19 )
    {
      v7 += v19;
      v8 |= 2u;
    }
  }
  else
  {
    v21 = v17 + v10;
    v22 = v18 + v11;
    v23 = v21;
    v24 = v22;
  }
  v25 = *(_DWORD *)(a1 + 2008);
  v26 = *(_DWORD *)(a1 + 2012);
  if ( v25 * v14 >= v26
    && (v27 = v25 * v14 - v26, v27 >= v12)
    && ((v28 = *(_DWORD *)(a1 + 1456), v28 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v27 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v28) & 0x1FFF) - v12 + v27 - 1,
         v27 >= v12)) )
  {
    v30 = v25 + v21;
    v29 = v26 + v22;
    v32 = v30;
    v31 = v29;
    if ( v27 )
    {
      v7 += v27;
      v8 |= 4u;
    }
  }
  else
  {
    v29 = v26 + v24;
    v30 = v25 + v23;
    v31 = v26 + v24;
    v32 = v25 + v23;
  }
  v33 = *(_DWORD *)(a1 + 2016);
  v34 = *(_DWORD *)(a1 + 2020);
  if ( v33 * v14 >= v34
    && (v35 = v33 * v14 - v34, v35 >= v12)
    && ((v36 = *(_DWORD *)(a1 + 1472), v36 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v35 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v36) & 0x1FFF) - v12 + v35 - 1,
         v35 >= v12)) )
  {
    v38 = v33 + v30;
    v37 = v34 + v29;
    v40 = v38;
    v39 = v37;
    if ( v35 )
    {
      v7 += v35;
      v8 |= 8u;
    }
  }
  else
  {
    v37 = v34 + v31;
    v38 = v33 + v32;
    v39 = v34 + v31;
    v40 = v33 + v32;
  }
  v41 = *(_DWORD *)(a1 + 2024);
  v42 = *(_DWORD *)(a1 + 2028);
  if ( v41 * v14 >= v42
    && (v43 = v41 * v14 - v42, v43 >= v12)
    && ((v44 = *(_DWORD *)(a1 + 1488), v44 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v43 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v44) & 0x1FFF) - v12 + v43 - 1,
         v43 >= v12)) )
  {
    v46 = v41 + v38;
    v45 = v42 + v37;
    v48 = v46;
    v47 = v45;
    if ( v43 )
    {
      v7 += v43;
      v8 |= 0x10u;
    }
  }
  else
  {
    v45 = v42 + v39;
    v46 = v41 + v40;
    v47 = v42 + v39;
    v48 = v41 + v40;
  }
  v49 = *(_DWORD *)(a1 + 2032);
  v50 = *(_DWORD *)(a1 + 2036);
  if ( v49 * v14 >= v50
    && (v51 = v49 * v14 - v50, v51 >= v12)
    && ((v52 = *(_DWORD *)(a1 + 1504), v52 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v51 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v52) & 0x1FFF) - v12 + v51 - 1,
         v51 >= v12)) )
  {
    v53 = v46 + v49;
    v54 = v50 + v45;
    v56 = v53;
    v55 = v54;
    if ( v51 )
    {
      v7 += v51;
      v8 |= 0x20u;
    }
  }
  else
  {
    v53 = v48 + v49;
    v54 = v50 + v47;
    v55 = v50 + v47;
    v56 = v53;
  }
  v57 = *(_DWORD *)(a1 + 2040);
  v58 = *(_DWORD *)(a1 + 2044);
  v59 = v57 * v14;
  if ( v59 >= v58
    && (v60 = v59 - v58, v60 >= v12)
    && ((v61 = *(_DWORD *)(a1 + 1520), v61 == -1)
     || (v13 = *(_DWORD *)(a1 + 812),
         v60 = v13 + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v61) & 0x1FFF) - v12 + v60 - 1,
         v60 >= v12)) )
  {
    v63 = v57 + v53;
    v62 = v58 + v54;
    v65 = v63;
    v64 = v62;
    if ( v60 )
    {
      v7 += v60;
      v8 |= 0x40u;
    }
  }
  else
  {
    v62 = v58 + v55;
    v63 = v57 + v56;
    v64 = v58 + v55;
    v65 = v57 + v56;
  }
  v66 = *(_DWORD *)(a1 + 2048);
  v67 = *(_DWORD *)(a1 + 2052);
  v68 = v66 * (v12 - v13 + 1);
  if ( v68 >= v67
    && (v69 = v68 - v67, v69 >= v12)
    && ((v70 = *(_DWORD *)(a1 + 1536), v70 == -1)
     || (v69 += *(_DWORD *)(a1 + 812) + (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * v70) & 0x1FFF) - v12 - 1, v69 >= v12)) )
  {
    v73 = v62 + v67;
    v72 = v66 + v63;
    LOBYTE(v63) = v66 + v63;
    v71 = v73;
    if ( v69 )
    {
      v7 += v69;
      v8 |= 0x80u;
    }
  }
  else
  {
    v63 = v66 + v65;
    v71 = v67 + v64;
    v72 = v63;
    v73 = v67 + v64;
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  v74 = *(_QWORD *)(a1 + 792);
  if ( (a2 & 2) != 0 )
  {
    if ( !*(_BYTE *)(v74 + 2470) && v72 * ((unsigned __int64)*(unsigned int *)(a1 + 784) >> 12) > *(_QWORD *)(a1 + 8) )
    {
      LOBYTE(v5) = 0;
      v78 = 2;
      v4 = v80;
      LOBYTE(v6) = 0;
      goto LABEL_70;
    }
LABEL_79:
    v4 = v80;
    v78 = 0;
    LOBYTE(v5) = 0;
    LOBYTE(v6) = 0;
    goto LABEL_70;
  }
  if ( *(_QWORD *)(v74 + 3040) )
  {
    v4 = v80;
    v78 = 0;
    LOBYTE(v5) = 0;
    LOBYTE(v6) = 0;
    goto LABEL_70;
  }
  if ( v72 < 3 )
  {
    goto LABEL_79;
  }
  v4 = v80;
  if ( (a2 & 1) != 0 )
  {
    v75 = `ST_STORE<SM_TRAITS>::StDmCheckForCompaction'::`2'::ThresholdShiftTableInMem;
    v6 = 0;
    v76 = byte_140E0EAF1;
  }
  else if ( v80 == 1
         || *(_DWORD *)(*(_QWORD *)(a1 + 792) + 2552LL)
          + *(_DWORD *)(*(_QWORD *)(a1 + 792) + 3064LL)
          + (*(_DWORD *)(*(_QWORD *)(a1 + 792) + 2556LL) >> 8) )
  {
    v75 = byte_140E0EAF2;
    v6 = 1;
    v76 = byte_140E0EAF3;
  }
  else
  {
    v75 = `ST_STORE<SM_TRAITS>::StDmCheckForCompaction'::`2'::ThresholdShiftTableInMem;
    v6 = 0;
    v76 = byte_140E0EAF1;
  }
  v5 = v73 >> v75;
  if ( v80 == 3 )
  {
    v5 -= v73 >> v76;
  }
  if ( v7 <= v5 )
  {
    v78 = v80 != 1 && v6 && v7 > v73 >> `ST_STORE<SM_TRAITS>::StDmCheckForCompaction'::`2'::ThresholdShiftTableInMem;
  }
  else
  {
    v77 = *(_QWORD *)(a1 + 792);
    v78 = 2;
    if ( !*(_BYTE *)(v77 + 2470) && *(_DWORD *)(v77 + 2552) + *(_DWORD *)(v77 + 3064) + *(_DWORD *)(v77 + 2556) )
    {
      v78 = !v80 || v80 == 3;
    }
  }
LABEL_70:
  if ( (dword_140E27EB4 & 0x200) != 0 )
  {
    SmEtwLogCompactionOp(&qword_140E27EA8, 0xBu, a1, v4, v6, v78, v7, v5, v71, v63, v8);
  }
  return v78;
}
