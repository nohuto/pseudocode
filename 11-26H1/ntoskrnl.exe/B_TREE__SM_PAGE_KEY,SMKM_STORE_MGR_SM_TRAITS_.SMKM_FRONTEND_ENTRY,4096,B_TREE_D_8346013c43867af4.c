/*
 * XREFs of ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?SmFeStoreEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 * Callees:
 *     __security_check_cookie
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // ecx
  unsigned int *v7; // r8
  _QWORD *v8; // r11
  int v9; // esi
  __int64 v10; // r9
  int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // edx
  int v15; // r10d
  _DWORD *v16; // r8
  unsigned int v18; // edx
  int v19; // ecx

  v4 = a2;
  if ( *(_DWORD *)(a3 + 24) == -1 )
  {
    v8 = (_QWORD *)(a3 + 8);
    v9 = 0;
    *(_QWORD *)(a3 + 8) = 0LL;
LABEL_5:
    v10 = *a1;
    if ( *a1 )
    {
      while ( 1 )
      {
        v11 = -1;
        v12 = (unsigned __int16)*(_DWORD *)v10;
        if ( HIBYTE(*(_DWORD *)v10) )
        {
          break;
        }
        if ( (unsigned __int16)*(_DWORD *)v10 )
        {
          do
          {
            v18 = (v12 + v11) >> 1;
            if ( *(_DWORD *)(v10 + 16LL * v18 + 16) >= v4 )
            {
              v19 = *(_DWORD *)(v10 + 16LL * ((v12 + v11) >> 1) + 16) != v4;
            }
            else
            {
              v19 = -1;
            }
            if ( v19 > 0 )
            {
              v12 = (v12 + v11) >> 1;
              v18 = v11;
            }
            v11 = v18;
          }
          while ( v18 + 1 != v12 );
        }
        if ( v9 )
        {
          *v8 = v10;
          v8[1] = v10 + 16LL * v12 + 16;
          v8 += 2;
        }
        if ( v12 )
        {
          v10 = *(_QWORD *)(16LL * (v12 - 1) + v10 + 24);
        }
        else
        {
          v10 = *(_QWORD *)(v10 + 8);
        }
      }
      if ( (unsigned __int16)*(_DWORD *)v10 )
      {
        do
        {
          v13 = (v12 + v11) >> 1;
          v14 = (v12 + v11) >> 1;
          if ( *(_DWORD *)(v10 + 8 * v13 + 16) >= v4 )
          {
            v15 = *(_DWORD *)(v10 + 8 * v13 + 16) != v4;
          }
          else
          {
            v15 = -1;
          }
          if ( v15 >= 0 )
          {
            v12 = (v12 + v11) >> 1;
            v14 = v11;
          }
          v11 = v14;
        }
        while ( v14 + 1 != v12 );
      }
      *v8 = v10;
      v16 = (_DWORD *)(v10 + 8 * (v12 + 2LL));
      v8[1] = v16;
      if ( v9 )
      {
        *(_DWORD *)(a3 + 24) = (((__int64)v8 - *(_QWORD *)a3) >> 4) + 1;
      }
      if ( v12 < (unsigned __int16)*(_DWORD *)v10 && *v16 == v4 )
      {
        return 0LL;
      }
    }
    else if ( !v9 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
    }
    return 3221226021LL;
  }
  *(_DWORD *)(a3 + 24) = 0;
  if ( !*a1
    || (v6 = *(unsigned __int8 *)(*a1 + 2), v7 = (unsigned int *)(a3 + 28), *v7 >= v6)
    || (unsigned int)SmArrayGrow(v6, a2, v7, (const void **)a3) )
  {
    v8 = *(_QWORD **)a3;
    v9 = 1;
    goto LABEL_5;
  }
  return 3221225626LL;
}
