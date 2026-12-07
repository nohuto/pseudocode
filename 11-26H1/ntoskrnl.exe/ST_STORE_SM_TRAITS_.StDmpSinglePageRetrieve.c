/*
 * XREFs of ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindNextEntry@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAU_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageRetrieve(__int64 a1, _QWORD *a2, __int64 a3, ULONG_PTR a4)
{
  __int64 v7; // r14
  int v8; // r15d
  __int64 v9; // rdi
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rax
  _DWORD *NextEntry; // rdx
  unsigned int v14; // r9d
  int v15; // r13d
  int v16; // edi
  int v17; // r8d
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 i; // r10
  __int64 v21; // r13
  unsigned int v22; // edx
  __int64 v23; // rcx
  unsigned int *v24; // r10
  unsigned int v25; // eax
  int v26; // ecx
  int v27; // r8d
  __int64 v28; // r9
  __int16 v29; // ax
  unsigned int v30; // r8d
  __int64 v31; // rcx
  unsigned int v32; // edx
  unsigned __int64 v33; // rax
  unsigned __int8 *v34; // rdi
  __int64 v35; // rcx
  void *v36; // r15
  int v37; // r14d
  char *v38; // rdx
  __int64 v39; // rcx
  char *v40; // rcx
  char *v41; // r9
  unsigned int v42; // ecx

  if ( (*(_BYTE *)(a1 + 2062) & 1) != 0 )
  {
    LODWORD(result) = -1073740574;
    goto LABEL_15;
  }
  v7 = a2[52];
  v8 = -1;
  v9 = a2[53];
  if ( *(_BYTE *)v7 && a2[55] == *(_QWORD *)(*(_QWORD *)(a1 + 792) + 2488LL) )
  {
    NextEntry = (_DWORD *)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindNextEntry(
                            a1,
                            a2[53]);
    if ( !NextEntry || *NextEntry != *(_DWORD *)(v7 + 16) )
    {
      LODWORD(result) = -1073741275;
LABEL_15:
      v21 = a3;
      return ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(a1, a4, (__int64)a2, v21, result);
    }
  }
  else
  {
    if ( (*(_DWORD *)(v9 + 32) & 1) == 0 )
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        a2[53]);
    }
    *(_DWORD *)(v9 + 32) |= 1u;
    LODWORD(result) = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
                        (struct NP_CONTEXT **)a1,
                        *(_DWORD *)(v7 + 16),
                        v9);
    if ( (int)result < 0 )
    {
      goto LABEL_15;
    }
    a2[55] = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 2488LL);
    v11 = *(_DWORD *)(v9 + 24);
    if ( v11 == -1 || !v11 )
    {
      v12 = v9 + 8;
    }
    else
    {
      v12 = *(_QWORD *)v9 + 16LL * (unsigned int)(v11 - 1);
    }
    NextEntry = *(_DWORD **)(v12 + 8);
  }
  v14 = NextEntry[1];
  v15 = *(_DWORD *)(a1 + 456);
  v16 = *(_DWORD *)(a1 + 464);
  v17 = v14 & *(_DWORD *)(a1 + 460);
  v18 = v14 >> v15;
  _BitScanReverse((unsigned int *)&v19, v18);
  for ( i = (unsigned int)(v16 * v17) + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v19 + 192) + 16LL * (v18 ^ (1 << v19)));
        ;
        i = v16 * (v24[2] & *(_DWORD *)(a1 + 460))
          + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v23 + 192) + 16LL * (v22 ^ (1 << v23))) )
  {
    v24 = (unsigned int *)(*(unsigned int *)(a1 + 472) + i);
    v25 = *v24;
    if ( *v24 != -1 )
    {
      break;
    }
    v22 = v24[2] >> v15;
    _BitScanReverse((unsigned int *)&v23, v22);
  }
  v26 = *(_DWORD *)(a1 + 804);
  v27 = *(_DWORD *)(a1 + 800) & v25;
  *(_DWORD *)a4 = v25;
  v28 = v25 >> v26;
  v29 = v24[1] & 0xFFF;
  if ( !v29 )
  {
    v29 = 4096;
  }
  *(_WORD *)(a4 + 4) = v29;
  *(_WORD *)(a4 + 6) = (unsigned __int8)*(_WORD *)v7;
  if ( (*(_DWORD *)(a1 + 776) & 0x100000) != 0 )
  {
    v8 = v24[2];
    *(_DWORD *)(a4 + 20) |= 4u;
  }
  *(_DWORD *)(a4 + 16) = v8;
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 )
  {
    v30 = 16 * v27;
  }
  else
  {
    v42 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1368) + 2 * v28) >> 13;
    if ( (_DWORD)v28 != *(_DWORD *)(a1 + 16 * (v42 + 89LL)) )
    {
      v42 = 8;
    }
    v30 = 16 * v27;
    if ( v42 != 8 )
    {
      v34 = (unsigned __int8 *)(*(_QWORD *)(16LL * v42 + a1 + 1432) + v30);
      goto LABEL_30;
    }
  }
  v31 = *(_QWORD *)(a1 + 792);
  v32 = 129;
  if ( *(_QWORD *)(a4 + 8) != 1LL )
  {
    v32 = 1;
  }
  if ( (*(_BYTE *)(v31 + 2469) & 4) != 0 )
  {
    v33 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v31, v28, v30, v28, v32);
  }
  else
  {
    v33 = SMKM_STORE<SM_TRAITS>::SmStMapPhysicalRegion(v31, v28, v30, v28, v32);
  }
  v34 = (unsigned __int8 *)v33;
  if ( v33 <= 4 )
  {
    LODWORD(result) = -1073741550;
    if ( v34 == (unsigned __int8 *)1 )
    {
      LODWORD(result) = -2147483634;
    }
    goto LABEL_15;
  }
  *(_DWORD *)(a4 + 20) |= 1u;
LABEL_30:
  v35 = *(_QWORD *)(v7 + 8);
  v21 = a3;
  v36 = (void *)a2[2];
  v37 = *(_DWORD *)(a3 + 8);
  if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
  {
    v38 = *(char **)(v35 + 24);
  }
  else
  {
    v38 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  if ( v38 )
  {
    v39 = *(unsigned __int16 *)(a4 + 6);
    *(_DWORD *)(a4 + 20) |= 2u;
    v40 = &v38[4096 * v39];
    v41 = (char *)((unsigned __int64)v40 | 1);
    if ( (v37 & 0x400) == 0 )
    {
      v41 = v40;
    }
    result = ST_STORE<SM_TRAITS>::StDmSinglePageCopy(a1, v36, v34, v41, a4, (__int64)a2);
    if ( (int)result >= 0 )
    {
      if ( (_DWORD)result == 259 )
      {
        return result;
      }
      LODWORD(result) = 0;
    }
  }
  else
  {
    LODWORD(result) = -1073741670;
  }
  return ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(a1, a4, (__int64)a2, v21, result);
}
