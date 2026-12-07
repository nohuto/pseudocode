/*
 * XREFs of ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // r10
  __int64 result; // rax
  __int64 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // ecx

  v4 = *(_QWORD *)(a1 + 1368);
  v6 = a2;
  v7 = a2;
  v8 = *(unsigned __int16 *)(v4 + 2LL * a2);
  *(_WORD *)(v4 + 2LL * a2) = a3 + v8;
  v9 = v8 >> 13;
  result = (unsigned int)(a3 + *(_DWORD *)(a1 + 8 * v9 + 1996));
  *(_DWORD *)(a1 + 8 * v9 + 1996) = result;
  v11 = 16 * (v9 + 89);
  if ( *(_DWORD *)(v11 + a1) != a2 )
  {
    v12 = v8 & 0x1FFF;
    v13 = *(_WORD *)(v4 + 2 * v6) & 0x1FFF;
    result = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
    if ( v12 < (unsigned int)result && (_WORD)v12 )
    {
      if ( v13 >= (unsigned int)result || (*(_WORD *)(v4 + 2 * v6) & 0x1FFF) == 0 )
      {
        --*(_DWORD *)(a1 + 1408);
        result = v6 & 7;
        *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v7 >> 3)) |= 1 << result;
      }
    }
    else if ( v13 < (unsigned int)result && (*(_WORD *)(v4 + 2 * v6) & 0x1FFF) != 0 )
    {
      result = v6 & 7;
      *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v7 >> 3)) &= ~(1 << result);
      ++*(_DWORD *)(a1 + 1408);
    }
  }
  if ( a3 > 0 )
  {
    if ( (_DWORD)v6 == *(_DWORD *)(v11 + a1) )
    {
      *(_DWORD *)(v11 + a1 + 4) += a3;
    }
  }
  else if ( (*(_WORD *)(v4 + 2 * v6) & 0x1FFF) == 0 && (_DWORD)v6 != *(_DWORD *)(v11 + a1) && !a4 )
  {
    return ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v6);
  }
  return result;
}
