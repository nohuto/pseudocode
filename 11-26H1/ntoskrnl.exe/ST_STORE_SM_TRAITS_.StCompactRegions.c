/*
 * XREFs of ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callees:
 *     ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     SmEtwLogCompactionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactRegions(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r13d
  __int64 v10; // rax
  _WORD *v11; // rcx
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 *v15; // r15
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  unsigned int *LeafSibling; // rax
  unsigned int v19; // r13d
  __int64 v20; // r8
  __int64 v21; // r12
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // r12
  int v25; // edx
  __int16 v26; // ax
  int v27; // ecx
  int v28; // eax
  unsigned int v29; // r11d
  unsigned int v30; // edi
  int v31; // eax
  int v32; // r15d
  __int64 v33; // rcx
  __int64 v34; // rsi
  _DWORD *v35; // rsi
  unsigned __int64 v36; // r11
  __int64 v37; // r9
  unsigned int v38; // r8d
  __int64 v39; // rcx
  unsigned int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // eax
  __int64 v43; // r10
  unsigned int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // r8
  unsigned int v47; // edx
  unsigned int v48; // ecx
  unsigned int v49; // eax
  int v50; // esi
  _DWORD **v51; // rcx
  int v52; // eax
  __int64 v53; // rax
  char v56; // [rsp+64h] [rbp-9Ch]
  __int128 v57; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  int v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+84h] [rbp-7Ch]
  int v62; // [rsp+88h] [rbp-78h]
  unsigned int v63; // [rsp+8Ch] [rbp-74h] BYREF
  _WORD *v64; // [rsp+90h] [rbp-70h]
  unsigned int v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  _WORD *v68; // [rsp+B0h] [rbp-50h]
  _QWORD v69[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v70; // [rsp+D8h] [rbp-28h]
  int v71; // [rsp+DCh] [rbp-24h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  char v73; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a3;
  v67 = a2;
  v58 = a5;
  v66 = a4;
  memset_0(v69, 0, 0xA8uLL);
  v8 = *(_QWORD *)(a1 + 1368);
  v9 = 0;
  v65 = a5;
  v60 = 0;
  v61 = 0;
  v68 = (_WORD *)(2 * v7 + v8);
  v10 = 2LL * a5;
  v11 = (_WORD *)(v10 + v8);
  v64 = v11;
  v57 = 0LL;
  if ( 2 * v7 == v10 )
  {
    v12 = 0;
  }
  else
  {
    v12 = *v11 & 0x1FFF;
  }
  v13 = *(_QWORD *)(a1 + 760);
  v59 = v12;
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, v13);
  v14 = a1 + 88;
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  v15 = (__int64 *)(a1 + 64);
  **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 804);
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
    a1 + 64,
    *(_DWORD *)(a1 + 768),
    a1 + 88);
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
    a1 + 64,
    (__int64)&v57,
    a1 + 88);
  v16 = *((_QWORD *)&v57 + 1);
  v56 = 0;
  v62 = v7 & 7;
  while ( 1 )
  {
    if ( v9 )
    {
      **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 804);
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
        (__int64)v15,
        *(_DWORD *)(a1 + 768),
        v14);
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        &v57,
        v15);
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
        (__int64)v15,
        (__int64)&v57,
        v14);
      v16 = *((_QWORD *)&v57 + 1);
    }
    if ( !(_QWORD)v57 )
    {
LABEL_70:
      v50 = 0;
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        &v57,
        v15);
LABEL_71:
      if ( (dword_140E27EB4 & 0x200) != 0 )
      {
        SmEtwLogCompactionOp(&qword_140E27EA8, 0xFu, a1, v7, v65, (unsigned __int16)*v64 >> 13, v56, v61, v50, 0, 0);
      }
      return (unsigned int)v50;
    }
    v16 += 4LL;
    v17 = (unsigned __int16)*(_DWORD *)v57 + 4LL;
    *((_QWORD *)&v57 + 1) = v16;
    if ( v16 >= (__int64)v57 + 4 * v17 )
    {
      v51 = (_DWORD **)(a1 + 80);
      if ( !v15 )
      {
        v51 = 0LL;
      }
      if ( **v51 == -1 )
      {
        LeafSibling = *(unsigned int **)(v57 + 8);
      }
      else
      {
        LeafSibling = (unsigned int *)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                                        v15,
                                        v57);
        if ( LeafSibling == (unsigned int *)-1LL )
        {
          goto LABEL_11;
        }
      }
      if ( !LeafSibling )
      {
        goto LABEL_11;
      }
      v16 = (unsigned __int64)(LeafSibling + 4);
      *(_QWORD *)&v57 = LeafSibling;
      *((_QWORD *)&v57 + 1) = LeafSibling + 4;
    }
    LeafSibling = (unsigned int *)v16;
LABEL_11:
    if ( !LeafSibling )
    {
      goto LABEL_70;
    }
    v19 = *LeafSibling;
    v20 = *(unsigned int *)(a1 + 472);
    v21 = *(_DWORD *)(a1 + 464) * (*LeafSibling & *(_DWORD *)(a1 + 460));
    v22 = *LeafSibling >> *(_DWORD *)(a1 + 456);
    _BitScanReverse((unsigned int *)&v23, v22);
    v63 = 0;
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 8 * v23 + 192) + 16LL * ((1 << v23) ^ v22)) + v20 + v21;
    if ( *(_DWORD *)v24 >> *(_DWORD *)(a1 + 804) != (_DWORD)v7 )
    {
      goto LABEL_70;
    }
    v25 = *(_DWORD *)(a1 + 800) & *(_DWORD *)v24;
    v26 = *(_WORD *)(v24 + 4);
    if ( (v26 & 0xFFF) != 0 )
    {
      v27 = *(_DWORD *)(a1 + 816);
      v28 = v26 & 0xFFF;
    }
    else
    {
      v27 = 0;
      v28 = 4096;
    }
    v29 = v58;
    v30 = (unsigned int)(v27 + v28 + 15) >> 4;
    if ( v58 != a3 && v30 + (*v64 & 0x1FFF) > *(_DWORD *)(a1 + 808) )
    {
      v12 = 0;
      v64 = v68;
      v29 = a3;
      v66 = v67;
      v58 = a3;
      v59 = 0;
      v60 = 0;
      v61 = 1;
    }
    if ( v25 != v12 || a3 != v29 )
    {
      break;
    }
LABEL_36:
    if ( a6 && (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0, 0LL) != 2 )
    {
      v50 = -2147483634;
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        &v57,
        v15);
      LODWORD(v7) = a3;
      goto LABEL_71;
    }
    v9 = v60;
    v14 = a1 + 88;
    v12 += v30;
    LODWORD(v7) = a3;
    v59 = v12;
  }
  if ( v66 )
  {
    memmove(
      (void *)((unsigned int)(16 * v12) + v66),
      (const void *)((unsigned int)(16 * v25) + v67),
      (v27 + v28 + 15) & 0xFFFFFFF0);
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, v24);
    v31 = *(_DWORD *)(a1 + 112);
    v32 = v12 | (v58 << *(_DWORD *)(a1 + 804));
    if ( v31 == -1 || !v31 )
    {
      v33 = a1 + 88;
      v34 = a1 + 96;
    }
    else
    {
      v33 = a1 + 88;
      v34 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v31 - 1);
    }
    if ( *(_QWORD *)v34 == (_QWORD)v57 )
    {
      *(_QWORD *)(v34 + 8) = v16;
      v35 = (_DWORD *)(a1 + 64);
    }
    else
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        (_QWORD *)(a1 + 64),
        v33);
      if ( *(_DWORD *)(a1 + 112) == -1 )
      {
        *(_OWORD *)v34 = v57;
        v35 = (_DWORD *)(a1 + 64);
      }
      else
      {
        v35 = (_DWORD *)(a1 + 64);
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          a1 + 64,
          *(_DWORD *)(v57 + 16),
          a1 + 88);
        v52 = *(_DWORD *)(a1 + 112);
        if ( v52 == -1 || !v52 )
        {
          v53 = a1 + 96;
        }
        else
        {
          v53 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v52 - 1);
        }
        *(_QWORD *)(v53 + 8) = v16;
      }
    }
    if ( !v60 )
    {
      **(_DWORD **)(a1 + 760) = v32;
      if ( (unsigned int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
                           v35,
                           (__int64 *)(a1 + 88),
                           *(_DWORD *)(a1 + 768)) )
      {
        *(_DWORD *)v24 = v32;
        v15 = (__int64 *)(a1 + 64);
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
          (_DWORD *)(a1 + 64),
          (__int64 *)(a1 + 88),
          v19);
LABEL_26:
        v36 = v58;
        if ( a3 != v58 )
        {
          v37 = *(_QWORD *)(a1 + 1368);
          v38 = *(unsigned __int16 *)(v37 + 2LL * a3);
          *(_WORD *)(v37 + 2LL * a3) = v38 - v30;
          v39 = v38 >> 13;
          *(_DWORD *)(a1 + 8 * v39 + 1996) -= v30;
          if ( *(_DWORD *)(a1 + 16 * v39 + 1424) != a3 )
          {
            v40 = *(_WORD *)(v37 + 2LL * a3) & 0x1FFF;
            v41 = v38 & 0x1FFF;
            v42 = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
            if ( v41 < v42 && (_WORD)v41 )
            {
              if ( v40 >= v42 || (*(_WORD *)(v37 + 2LL * a3) & 0x1FFF) == 0 )
              {
                --*(_DWORD *)(a1 + 1408);
                *(_BYTE *)(*(_QWORD *)(a1 + 1400) + ((unsigned __int64)a3 >> 3)) |= 1 << v62;
              }
            }
            else if ( v40 < v42 && (*(_WORD *)(v37 + 2LL * a3) & 0x1FFF) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 1400) + ((unsigned __int64)a3 >> 3)) &= ~(1 << v62);
              ++*(_DWORD *)(a1 + 1408);
            }
          }
          v43 = *(_QWORD *)(a1 + 1368);
          v44 = *(unsigned __int16 *)(v43 + 2 * v36);
          *(_WORD *)(v43 + 2 * v36) = v30 + v44;
          v45 = v44 >> 13;
          *(_DWORD *)(a1 + 8 * v45 + 1996) += v30;
          v46 = 16 * v45;
          if ( *(_DWORD *)(a1 + v46 + 1424) != (_DWORD)v36 )
          {
            v47 = v44 & 0x1FFF;
            v48 = *(_WORD *)(v43 + 2 * v36) & 0x1FFF;
            v49 = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
            if ( v47 < v49 && (_WORD)v47 )
            {
              if ( v48 >= v49 || (*(_WORD *)(v43 + 2 * v36) & 0x1FFF) == 0 )
              {
                --*(_DWORD *)(a1 + 1408);
                *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v36 >> 3)) |= 1 << (v36 & 7);
              }
            }
            else if ( v48 < v49 && (*(_WORD *)(v43 + 2 * v36) & 0x1FFF) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v36 >> 3)) &= ~(1 << (v36 & 7));
              ++*(_DWORD *)(a1 + 1408);
            }
          }
          if ( v30 )
          {
            if ( (_DWORD)v36 == *(_DWORD *)(a1 + v46 + 1424) )
            {
              *(_DWORD *)(a1 + v46 + 1428) += v30;
            }
          }
          else if ( (*(_WORD *)(v43 + 2 * v36) & 0x1FFF) == 0 && (_DWORD)v36 != *(_DWORD *)(a1 + v46 + 1424) )
          {
            ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v36);
          }
        }
        ++v56;
        v12 = v59;
        goto LABEL_36;
      }
      v60 = 1;
    }
    **(_DWORD **)(a1 + 760) = *(_DWORD *)v24;
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
      v35,
      (__int64 *)(a1 + 88),
      *(_DWORD *)(a1 + 768));
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
      &v57,
      v35);
    *(_DWORD *)v24 = v32;
    v63 = v19;
    v69[1] = 0LL;
    v15 = (__int64 *)(a1 + 64);
    v69[2] = 0LL;
    v72 = 0LL;
    v70 = 0;
    v69[0] = &v73;
    v57 = 0LL;
    v71 = 8;
    v50 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
            a1 + 64,
            &v63,
            (__int64)v69);
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 64),
      (__int64)v69);
    if ( v50 < 0 )
    {
      *(_DWORD *)v24 = **(_DWORD **)(a1 + 760);
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
        (_DWORD *)(a1 + 64),
        (__int64 *)(a1 + 88),
        v19);
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        &v57,
        (_QWORD *)(a1 + 64));
      if ( v50 != -1073741802 )
      {
        LODWORD(v7) = a3;
        goto LABEL_71;
      }
      return (unsigned int)v50;
    }
    if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
                a1 + 64,
                *(_DWORD *)(a1 + 768),
                a1 + 88) < 0
      || (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
                a1 + 64,
                a1 + 88) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    v16 = *((_QWORD *)&v57 + 1);
    goto LABEL_26;
  }
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
    &v57,
    v15);
  return 3221225494LL;
}
