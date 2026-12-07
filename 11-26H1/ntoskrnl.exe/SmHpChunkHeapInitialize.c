/*
 * XREFs of SmHpChunkHeapInitialize
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 * Callees:
 *     memset_0
 */

int __fastcall SmHpChunkHeapInitialize(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // r9d
  unsigned int v9; // eax
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  int result; // eax

  memset_0((void *)a1, 0, 0x238uLL);
  *(_QWORD *)(a1 + 272) = *(_QWORD *)a2;
  v4 = 0LL;
  *(_DWORD *)(a1 + 256) = 1;
  do
  {
    v5 = 16 * v4++;
    v6 = v5 + a1 + 288;
    *(_QWORD *)(a1 + v5 + 296) = v6;
    *(_QWORD *)(a1 + v5 + 288) = v6;
  }
  while ( v4 != 16 );
  v7 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 544) = -1;
  v8 = -v7 & (v7 + 23);
  v9 = (unsigned int)(4096 - v8) / *(_DWORD *)a2;
  *(_DWORD *)(a1 + 548) = v9;
  _BitScanReverse(&v9, v9);
  *(_DWORD *)(a1 + 264) = v9;
  v10 = *(_DWORD *)(a1 + 548);
  if ( !v10 || ((v10 - 1) & v10) != 0 )
  {
    ++*(_DWORD *)(a1 + 264);
  }
  v11 = *(_DWORD *)(a1 + 264);
  v12 = 0xFFFFFFFF >> v11;
  result = (1 << v11) - 1;
  v13 = v10 + 15;
  *(_DWORD *)(a1 + 556) = v10;
  *(_DWORD *)(a1 + 268) = result;
  v14 = (unsigned int)(v10 + 15) >> 4;
  _BitScanReverse((unsigned int *)&result, v14);
  *(_DWORD *)(a1 + 260) = v12;
  *(_DWORD *)(a1 + 280) = v8;
  *(_DWORD *)(a1 + 552) = result;
  if ( v13 < 0x10 || (result = v14 - 1, ((v14 - 1) & v14) != 0) )
  {
    ++*(_DWORD *)(a1 + 552);
  }
  return result;
}
