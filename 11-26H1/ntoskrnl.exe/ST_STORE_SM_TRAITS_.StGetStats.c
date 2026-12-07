/*
 * XREFs of ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StGetStatsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     SmEtwLogRegionOp
 *     SmMapPage
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StGetStats(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  PVOID v5; // rax
  int v7; // edx
  REGHANDLE *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0;
  v3 = *(_QWORD *)(a2 + 16);
  if ( v3 )
  {
    v5 = SmMapPage(v3, &v12);
    if ( !v5 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v7 = *(_DWORD *)(a2 + 8);
  if ( v7 != -1 )
  {
    return ST_STORE<SM_TRAITS>::StGetStatsWorker(a1, v7, (__int64)v5, (unsigned int *)(a2 + 12));
  }
  v8 = (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x80u) != 0));
  if ( v8 )
  {
    v9 = 0LL;
    if ( *(_DWORD *)(a1 + 852) )
    {
      do
      {
        v10 = *(_QWORD *)(a1 + 1432);
        if ( (*(_WORD *)(v10 + 2 * v9) & 0x1FFF) != 0 )
        {
          SmEtwLogRegionOp(v8, 0xAu, a1 + 64, v9, v11, *(_BYTE *)(v10 + 2 * v9));
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (_DWORD)v9 != *(_DWORD *)(a1 + 852) );
    }
  }
  return ST_STORE<SM_TRAITS>::StDmEtwPageRundown((struct B_TREE_NODE_HDR **)(a1 + 64));
}
