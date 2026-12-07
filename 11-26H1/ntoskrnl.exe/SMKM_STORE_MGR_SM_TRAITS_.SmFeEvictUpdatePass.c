/*
 * XREFs of ?SmFeEvictUpdatePass@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@@Z
 * Callers:
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictUpdatePass(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        int *a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  int v6; // ebp
  int v7; // esi
  int v8; // r8d
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // r13d
  __int64 *v12; // rax
  __int64 v13; // r15
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rdx
  _EX_RUNDOWN_REF *v24; // r8
  unsigned __int64 v25; // rtt
  __int64 v26; // rcx
  int v29; // [rsp+80h] [rbp+8h]
  int v30; // [rsp+88h] [rbp+10h]
  _EX_RUNDOWN_REF *v31; // [rsp+90h] [rbp+18h]
  __int64 v33; // [rsp+A0h] [rbp+28h]

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  v8 = *a3;
  v9 = a1;
  v10 = *(_DWORD *)(a5 + 24);
  v30 = v8;
  v29 = v8 + *a2;
  v11 = 1024;
  if ( v10 == -1 || !v10 )
  {
    v12 = (__int64 *)(a5 + 8);
  }
  else
  {
    v12 = (__int64 *)(*(_QWORD *)a5 + 16LL * (unsigned int)(v10 - 1));
  }
  v13 = *v12;
  v14 = v12[1] - 8;
  while ( 1 )
  {
    if ( !v13 )
    {
      v16 = v29 - 1;
      goto LABEL_21;
    }
    v14 += 8LL;
    if ( v14 >= v13 + 8 * ((unsigned __int64)(unsigned __int16)*(_DWORD *)v13 + 2) )
    {
      v26 = *(_QWORD *)(v13 + 8);
      if ( v26 )
      {
        v13 = *(_QWORD *)(v13 + 8);
        v14 = v26 + 16;
      }
      v15 = 0LL;
      if ( v26 )
      {
        v15 = v26 + 16;
      }
    }
    else
    {
      v15 = v14;
    }
    if ( !v15 )
    {
LABEL_20:
      v16 = v29 - 1;
      if ( !v15 )
      {
        goto LABEL_21;
      }
      goto LABEL_43;
    }
    if ( v5 < *(_DWORD *)v15 )
    {
      v16 = v29 - 1;
LABEL_43:
      if ( v16 >= *(_DWORD *)v15 )
      {
        v7 = *(_DWORD *)v15 + v7 - v5;
        if ( (*(_BYTE *)(v15 + 7) & 1) != 0 )
        {
          ++v7;
        }
        goto LABEL_22;
      }
LABEL_21:
      v7 = v16 + v7 - v5 + 1;
      goto LABEL_22;
    }
    if ( (*(_BYTE *)(v15 + 7) & 1) != 0 )
    {
      goto LABEL_20;
    }
    if ( v11 != 1024 && v11 != *(unsigned __int16 *)(v15 + 4) )
    {
      goto LABEL_22;
    }
    if ( *(_BYTE *)(v15 + 6) != 2 )
    {
      break;
    }
    if ( v11 != 1024 )
    {
      goto LABEL_22;
    }
LABEL_18:
    if ( ++v7 == v8 )
    {
      goto LABEL_22;
    }
    ++v5;
  }
  if ( v7 && v11 == 1024 )
  {
    goto LABEL_22;
  }
  if ( v6 )
  {
LABEL_17:
    *(_BYTE *)(v15 + 6) = 2;
    ++v6;
    goto LABEL_18;
  }
  v18 = *(unsigned __int16 *)(v15 + 4);
  if ( (unsigned __int16)v18 >= 0x400u )
  {
    goto LABEL_40;
  }
  v19 = *(_QWORD *)(v9 + 8 * ((unsigned __int64)*(unsigned __int16 *)(v15 + 4) >> 5));
  if ( !v19 )
  {
    goto LABEL_40;
  }
  v20 = v19 + 40LL * (v18 & 0x1F);
  if ( !v20 )
  {
    goto LABEL_40;
  }
  v21 = v18 | ((*(_WORD *)(v20 + 32) & 0x3F) << 10);
  v22 = *(_QWORD *)(v9 + 8 * ((unsigned __int64)(v18 & 0x3FF) >> 5));
  if ( !v22 )
  {
    goto LABEL_40;
  }
  v23 = v22 + 40LL * (*(_WORD *)(v15 + 4) & 0x1F);
  v33 = v23;
  if ( !v23 )
  {
    goto LABEL_40;
  }
  v24 = (_EX_RUNDOWN_REF *)(v23 + 8);
  v31 = (_EX_RUNDOWN_REF *)(v23 + 8);
  _m_prefetchw((const void *)(v23 + 8));
  v25 = *(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 8), v25 + 2, v25) )
  {
    if ( !ExfAcquireRundownProtection((PEX_RUNDOWN_REF)(v23 + 8)) )
    {
      goto LABEL_40;
    }
    v23 = v33;
    v24 = v31;
    v9 = a1;
  }
  if ( (*(_WORD *)(v23 + 32) & 0x3F) == v21 >> 10 )
  {
    if ( !*(_QWORD *)v23 )
    {
      goto LABEL_40;
    }
    v11 = *(unsigned __int16 *)(v15 + 4);
    v8 = v30;
    goto LABEL_17;
  }
  ExReleaseRundownProtection_0(v24);
LABEL_40:
  ++v7;
LABEL_22:
  *a3 = v6;
  *a4 = v7;
  return v11;
}
