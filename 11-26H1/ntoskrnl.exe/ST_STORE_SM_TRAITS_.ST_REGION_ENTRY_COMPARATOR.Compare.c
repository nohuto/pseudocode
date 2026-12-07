/*
 * XREFs of ?Compare@ST_REGION_ENTRY_COMPARATOR@?$ST_STORE@USM_TRAITS@@@@SAHPEAXAEBK1@Z
 * Callers:
 *     ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v3; // r14d
  unsigned int v5; // r11d
  __int64 v6; // rcx
  unsigned int v7; // edx
  int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // r11d
  __int64 v11; // r10
  unsigned int v12; // r9d
  __int64 v13; // rax

  v3 = *a2;
  v5 = *a2;
  LODWORD(v6) = a1[98];
  v7 = *a3 >> v6;
  v8 = a1[100];
  v9 = (unsigned int)a1[102];
  v10 = v5 >> v6;
  _BitScanReverse((unsigned int *)&v6, v7);
  _BitScanReverse((unsigned int *)&v11, v10);
  v12 = *(_DWORD *)(*(_QWORD *)(16LL * ((1 << v6) ^ v7) + *(_QWORD *)&a1[2 * v6 + 32])
                  + (unsigned int)(v8 * (*a3 & a1[99]))
                  + v9);
  v13 = *(_QWORD *)(16LL * (v10 ^ (1 << v11)) + *(_QWORD *)&a1[2 * v11 + 32]) + v8 * (v3 & a1[99]);
  if ( *(_DWORD *)(v13 + v9) >= v12 )
  {
    return *(_DWORD *)(v13 + v9) > v12;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
