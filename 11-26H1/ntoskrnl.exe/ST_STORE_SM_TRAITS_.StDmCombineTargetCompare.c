/*
 * XREFs of ?StDmCombineTargetCompare@?$ST_STORE@USM_TRAITS@@@@SAHPEAXPEBX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineTargetCompare(_QWORD *a1, _DWORD *a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  bool v6; // cf
  __int64 v7; // rbx
  unsigned int v8; // r11d
  int v9; // ecx
  int v10; // r8d

  v3 = a3[1];
  v4 = a2[1];
  v6 = v3 < v4;
  if ( v3 != v4 )
  {
    return v6 ? -1 : 1;
  }
  v7 = a1[1];
  v8 = *a3;
  v9 = *(_DWORD *)(v7 + 804);
  v10 = *a2 >> v9;
  if ( v10 == v8 >> v9 )
  {
LABEL_3:
    v6 = (*a2 & *(_DWORD *)(v7 + 800)) < (v8 & *(_DWORD *)(v7 + 800));
    return v6 ? -1 : 1;
  }
  if ( v10 == *(_DWORD *)a1 )
  {
    return 1LL;
  }
  if ( v8 >> v9 != *(_DWORD *)a1 )
  {
    goto LABEL_3;
  }
  return 0xFFFFFFFFLL;
}
