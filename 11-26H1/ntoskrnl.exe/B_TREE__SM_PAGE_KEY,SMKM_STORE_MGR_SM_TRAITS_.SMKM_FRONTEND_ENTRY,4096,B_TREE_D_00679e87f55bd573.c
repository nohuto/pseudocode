/*
 * XREFs of ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
        _DWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // rdx
  _DWORD *v7; // r9
  char v8; // r11
  int *v9; // r15
  __int64 *v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // r12
  __int64 v13; // r12
  _DWORD *v14; // rsi
  _DWORD *v15; // r14
  unsigned int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  _DWORD *v20; // rbx
  unsigned int v21; // r8d
  unsigned int v22; // r10d
  _DWORD *v23; // r9
  unsigned int v24; // edi
  __int64 v25; // r11
  unsigned int v26; // r13d
  char v27; // r8
  __int64 v28; // rbp
  __int64 v29; // rax
  _DWORD *v30; // rbp
  int v31; // ecx
  unsigned int v32; // eax
  int v33; // ecx
  void *v34; // rcx
  size_t v35; // r8
  int v36; // edx
  bool v37; // zf
  _DWORD *v38; // r9
  char *v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r11
  unsigned int v42; // eax
  int v43; // eax
  size_t v44; // r8
  unsigned int v45; // eax
  __int64 v47; // [rsp+20h] [rbp-58h]
  unsigned __int64 v48; // [rsp+28h] [rbp-50h]
  _DWORD *v49; // [rsp+80h] [rbp+8h] BYREF
  _DWORD *v50; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v51; // [rsp+90h] [rbp+18h]
  _DWORD *v52; // [rsp+98h] [rbp+20h]

  v49 = a1;
  v2 = *a2;
  v3 = 1LL;
  v4 = 2LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1);
  v5 = *(_QWORD *)(*a2 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1));
  v6 = *(_QWORD *)(*a2 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1) - 8);
  v7 = *(_DWORD **)(v2 + 8 * v4 - 16);
  v8 = *(_BYTE *)(v5 + 3);
  if ( (_DWORD *)v6 == &v7[4 * (unsigned __int16)*v7 + 4] )
  {
    v9 = (int *)(v6 - 16);
    v50 = (_DWORD *)v5;
    v10 = (__int64 *)(v6 - 24);
    v11 = (__int64 *)&v49;
    if ( v9 <= v7 + 4 )
    {
      v10 = (__int64 *)(v7 + 2);
    }
  }
  else
  {
    v9 = (int *)v6;
    v49 = (_DWORD *)v5;
    v10 = (__int64 *)(v6 + 8);
    v11 = (__int64 *)&v50;
    v3 = 0LL;
  }
  v12 = *v10;
  *v11 = *v10;
  v13 = v3 | v12;
  v14 = v49;
  v15 = v50;
  v16 = (unsigned __int16)*v49;
  v17 = (unsigned __int16)*v50;
  v18 = v17 + v16;
  if ( v17 + v16 >= (unsigned int)(unsigned __int8)-(v8 != 0) + 255 && v18 < (v8 != 0 ? 1019 : 509) )
  {
    v19 = v18 >> 1;
    if ( v16 <= v17 )
    {
      v22 = 0;
      v21 = (unsigned __int16)*v49;
      LODWORD(v50) = 0;
      v20 = v15;
      v24 = v19 - v21;
      v23 = v49;
    }
    else
    {
      v20 = v49;
      LODWORD(v50) = v19;
      v21 = 0;
      v14 = v15;
      v22 = v19;
      v23 = v49;
      v24 = (unsigned __int16)*v49 - v19;
    }
    v25 = v21;
    v26 = 2 * v24;
    v27 = *((_BYTE *)v20 + 3);
    v52 = v23;
    v47 = v25;
    LOBYTE(v49) = v27;
    v28 = 2LL * v22;
    v48 = (-(__int64)(v27 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    v29 = 2 * v25;
    if ( !v27 )
    {
      v29 = 4LL * (unsigned int)v25;
    }
    v51 = &v14[v29];
    if ( !v27 )
    {
      v28 = 4LL * v22;
    }
    v30 = &v20[v28];
    if ( !v27 )
    {
      v26 = 4 * v24;
    }
    if ( v20 == v23 )
    {
      v31 = (unsigned __int16)*v14;
      v32 = 8 * v31;
      v33 = 16 * v31;
      if ( !v27 )
      {
        v32 = v33;
      }
      memmove(&v51[v26 + 4], v51 + 4, v32);
      v23 = v52;
      v27 = (char)v49;
      v22 = (unsigned int)v50;
      v25 = v47;
    }
    if ( *((_BYTE *)v20 + 3) )
    {
      v34 = v51 + 4;
      v35 = v26 * 4;
    }
    else
    {
      v36 = *v9;
      v37 = v20 == v23;
      v38 = v51;
      if ( v37 )
      {
        v39 = (char *)(v51 + 4);
        v40 = 2LL * (v24 - 1);
        v14[2 * v40 + 4] = v36;
        *(_QWORD *)&v14[2 * v40 + 6] = *((_QWORD *)v14 + 1);
        v30 = (_DWORD *)((char *)v30 + v48);
        *v9 = v20[4 * v22 + 4];
        *((_QWORD *)v14 + 1) = *(_QWORD *)&v20[4 * v22 + 6];
      }
      else
      {
        v41 = 2 * v25;
        v14[2 * v41 + 4] = v36;
        *(_QWORD *)&v14[2 * v41 + 6] = *((_QWORD *)v20 + 1);
        v39 = (char *)v38 + (-(__int64)(v27 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 32;
        *v9 = v20[4 * v24];
        *((_QWORD *)v20 + 1) = *(_QWORD *)&v20[4 * v24 + 2];
      }
      v42 = 8 * v24 - 8;
      v34 = v39;
      if ( !v27 )
      {
        v42 = 16 * v24 - 16;
      }
      v35 = v42;
    }
    memmove(v34, v30 + 4, v35);
    *(_WORD *)v14 += v24;
    *(_WORD *)v20 -= v24;
    if ( v20 == v15 )
    {
      v43 = (unsigned __int16)*v20;
      v44 = (unsigned int)(8 * v43);
      v45 = 16 * v43;
      if ( !(_BYTE)v49 )
      {
        v44 = v45;
      }
      memmove(v30 + 4, &v30[v26 + 4], v44);
    }
    if ( *((_BYTE *)v15 + 3) )
    {
      *v9 = v15[4];
    }
  }
  return v13;
}
