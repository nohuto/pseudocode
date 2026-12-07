/*
 * XREFs of ?StGetStatsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 * Callers:
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     memset_0
 *     RtlNumberOfSetBits
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StGetStatsWorker(__int64 a1, int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v8; // ebp
  unsigned int v9; // esi
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  __int64 i; // rcx
  __int64 result; // rax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  _WORD *v19; // r9
  int v20; // edx
  int v21; // ebp
  unsigned int v22; // ebp
  unsigned __int64 v23; // r15
  unsigned int v24; // edx
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF

  v25 = 0LL;
  if ( a2 >= 4 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v9 = 1536;
        break;
      case 2:
        v9 = ((a3 + 1537) & 0xFFFFFFFE) + 4 * *(_DWORD *)(a1 + 12) - a3;
        break;
      case 3:
        v20 = *(_DWORD *)(a1 + 12);
        v21 = *(_DWORD *)(a1 + 864);
        if ( (unsigned int)(v21 + 1) <= 0x200 )
        {
          v22 = v21 + 8;
        }
        else
        {
          v22 = 519;
        }
        v8 = v20 * (v22 >> 3);
        v9 = v8 + ((((a3 + 1537) & 0xFFFFFFFE) + 4 * v20 + 7) & 0xFFFFFFF8) - a3 + 12;
        break;
      default:
        v9 = -1;
        break;
    }
  }
  else
  {
    v9 = 188;
  }
  if ( *a4 < v9 )
  {
    *a4 = v9;
    return 3221225507LL;
  }
  *(_BYTE *)a3 = 11;
  v10 = *(_DWORD *)a3 ^ ((unsigned __int16)*(_DWORD *)a3 ^ (unsigned __int16)((_WORD)a2 << 8)) & 0xF00;
  *(_DWORD *)a3 = v10;
  v11 = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)a1 << 12)) & 0xF000;
  *(_DWORD *)a3 = v11;
  v12 = v11 ^ (v11 ^ (*(_DWORD *)a1 << 8)) & 0x10000;
  *(_DWORD *)a3 = v12;
  v13 = v12 ^ (v12 ^ (*(_DWORD *)a1 << 7)) & 0x20000;
  *(_DWORD *)a3 = v13 & 0xC003FFFF;
  v14 = *(_DWORD *)(a1 + 840) & 0x20000;
  *(_DWORD *)(a3 + 4) = v9;
  *(_DWORD *)a3 = v13 & 0x8003FFFF | (v14 << 13);
  *(_WORD *)(a3 + 8) = *(_WORD *)(a1 + 2176);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 912);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a3 + 24) = 16;
  memset_0((void *)(a3 + 28), 0, 0x50uLL);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 912);
  *(_DWORD *)(a3 + 32) = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(a3 + 36) = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(a1 + 896) - RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 896));
  for ( i = 0LL; i != 8; ++i )
  {
    *(_DWORD *)(a3 + 8 * i + 44) = *(_DWORD *)(a1 + 8 * i + 2056);
    *(_DWORD *)(a3 + 8 * i + 48) = *(_DWORD *)(a1 + 8 * i + 2060);
  }
  if ( (unsigned int)a2 <= 1 )
  {
    goto LABEL_8;
  }
  v17 = *(_WORD **)(a1 + 48);
  v18 = (_WORD *)((a3 + 1537) & 0xFFFFFFFFFFFFFFFEuLL);
  v19 = &v17[*(unsigned int *)(a1 + 12)];
  while ( v17 < v19 )
  {
    *v18 = *v17 & 0x1FFF;
    v18 += 2;
    *((_BYTE *)v18 - 2) = *v17++ >> 13;
  }
  if ( a2 == 2 )
  {
    goto LABEL_8;
  }
  v23 = (((a3 + 1537) & 0xFFFFFFFFFFFFFFFEuLL) + 4LL * *(unsigned int *)(a3 + 20) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  memset_0((void *)(v23 + 12), 0, v8);
  v24 = *(_DWORD *)(a1 + 8) >> 9;
  if ( v24 <= 0x10 )
  {
    v24 = 16;
  }
  *(_DWORD *)(v23 + 8) = v24;
  result = ST_STORE<SM_TRAITS>::StDmGetStatsBitmap(a1 + 64, v24 >> 4, v23 + 12, &v25);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)v23 = v25;
LABEL_8:
    *a4 = v9;
    return 0LL;
  }
  return result;
}
