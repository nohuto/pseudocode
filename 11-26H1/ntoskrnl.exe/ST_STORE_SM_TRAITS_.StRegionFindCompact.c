/*
 * XREFs of ?StRegionFindCompact@?$ST_STORE@USM_TRAITS@@@@SAPEAT_ST_REGION_STATE@1@PEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ST_STORE<SM_TRAITS>::StRegionFindCompact(__int64 a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r8d
  __int64 v6; // r14
  unsigned __int16 *v7; // r12
  bool v8; // zf
  unsigned int v9; // ebx
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rax
  int v14; // r8d
  int *i; // rax
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rdx
  int *v19; // rcx
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rdi
  __int64 v22; // rdx
  _WORD *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned int v25; // r11d
  unsigned __int16 *v26; // rdx
  unsigned __int16 *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  _WORD *v30; // r10
  unsigned int v31; // r9d
  __int16 v32; // cx
  __int64 v33; // rax
  int v34; // ecx
  _WORD v36[28]; // [rsp+0h] [rbp-38h] BYREF

  v36[0] = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 792) + 3040LL) )
  {
    v5 = 0;
    v4 = 0;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 1412);
    v5 = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
  }
  v6 = *(unsigned int *)(a1 + 848);
  v7 = *(unsigned __int16 **)(a1 + 1368);
  v8 = *(_DWORD *)(a1 + 1408) == 0;
  v36[0] = v36[0] & 0xE000 | (*(_WORD *)(a1 + 808) - *(_WORD *)(a1 + 812) + 1) & 0x1FFF;
  if ( !v8 && v5 )
  {
    v9 = *(_DWORD *)(a1 + 1392);
    LODWORD(v10) = 0;
    while ( v9 > (unsigned int)v10 )
    {
      v11 = *(_QWORD *)(a1 + 1400);
      v12 = v11 + 4 * ((unsigned __int64)(v9 - 1) >> 5);
      v13 = (unsigned __int64)(unsigned int)v10 >> 5;
      v14 = *(_DWORD *)(v11 + 4 * v13) | ((1 << (v10 & 0x1F)) - 1);
      for ( i = (int *)(v11 + 4 * v13); ; v14 = *i )
      {
        v16 = ~v14;
        if ( v16 )
        {
          break;
        }
        if ( (unsigned __int64)++i > v12 )
        {
          goto LABEL_27;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v17, v16);
      v10 = (unsigned int)v17 + 32 * (unsigned int)(((__int64)i - v11) >> 2);
      if ( (unsigned int)v10 > v9 )
      {
        break;
      }
      LODWORD(v18) = ~(v16 | ((1 << v17) - 1));
      if ( (v16 | ((1 << v17) - 1)) == 0xFFFFFFFF )
      {
        while ( 1 )
        {
          v19 = i++;
          if ( (unsigned __int64)i > v12 )
          {
            break;
          }
          LODWORD(v18) = *i;
          if ( *i )
          {
            goto LABEL_15;
          }
        }
        LODWORD(v18) = 32;
        i = v19;
      }
      else
      {
LABEL_15:
        _BitScanForward64((unsigned __int64 *)&v18, (unsigned int)v18);
      }
      v20 = 32 * (((__int64)i - v11) >> 2) + v18;
      if ( v20 > v9 )
      {
        v20 = v9;
      }
      if ( v20 == (_DWORD)v10 )
      {
        break;
      }
      v21 = &v7[v10];
      while ( (unsigned int)v10 < v20 )
      {
        if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0
          || (v22 = *(_QWORD *)(a1 + 792), v23 = (_WORD *)(*(_QWORD *)(v22 + 2648) + 8 * v10), (*v23 & 0x7FFF) == 0)
          && *(_WORD **)(v22 + 3048) != v23 )
        {
          if ( *v21 >> 13 == a2 )
          {
            goto LABEL_42;
          }
        }
        v10 = (unsigned int)(v10 + 1);
        ++v21;
      }
    }
  }
LABEL_27:
  v21 = v36;
  v24 = (unsigned __int64)&v7[v6];
  v25 = 0;
  v26 = &v7[v4];
  while ( v25 < (unsigned int)v6 )
  {
    v27 = v26;
    if ( (unsigned __int64)v26 >= v24 )
    {
      v26 = v7;
    }
    v28 = 0LL;
    if ( (unsigned __int64)v27 < v24 )
    {
      v28 = v4;
    }
    if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0
      || (v29 = *(_QWORD *)(a1 + 792), v30 = (_WORD *)(*(_QWORD *)(v29 + 2648) + 8 * v28), (*v30 & 0x7FFF) == 0)
      && *(_WORD **)(v29 + 3048) != v30 )
    {
      v31 = *v26;
      v32 = v31 & 0x1FFF;
      if ( (unsigned __int16)(v31 & 0x1FFF) < (unsigned __int16)(*v21 & 0x1FFF) )
      {
        v33 = v31 >> 13;
        if ( (_DWORD)v33 == a2 )
        {
          v21 = v26;
          if ( !v32 )
          {
            goto LABEL_42;
          }
        }
        else if ( !v32 && v26 != &v7[*(unsigned int *)(a1 + 16 * v33 + 1424)] )
        {
          v21 = v26;
          goto LABEL_42;
        }
      }
    }
    ++v26;
    v4 = v28 + 1;
    ++v25;
  }
  if ( v21 == v36 )
  {
    return 0LL;
  }
LABEL_42:
  v34 = v21 - v7 + 1;
  *(_DWORD *)(a1 + 1412) = v34;
  if ( v34 == (_DWORD)v6 )
  {
    *(_DWORD *)(a1 + 1412) = 0;
  }
  return v21;
}
