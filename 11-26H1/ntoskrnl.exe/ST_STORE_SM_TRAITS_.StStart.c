/*
 * XREFs of ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 * Callers:
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 * Callees:
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 *     ExAllocatePool3
 *     memset_0
 *     RtlGetCompressionWorkSpaceSize
 */

int __fastcall ST_STORE<SM_TRAITS>::StStart(__int64 a1, int *a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  int result; // eax
  int v7; // ecx
  int v8; // edx
  SIZE_T v9; // rsi
  PVOID Pool3; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  PVOID v13; // rax
  PVOID v14; // rax
  int v15; // eax
  int v16; // r9d
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a2;
  if ( (unsigned __int8)*a2 )
  {
    return -1073741637;
  }
  v5 = a2[2];
  if ( !v5 || ((v5 - 1) & v5) != 0 || v5 - 4096 > 0x1F000 )
  {
    return -1073741453;
  }
  if ( (unsigned int)(a2[3] - 1) > 0x3FFFF
    || (v4 & 0x100) != 0
    || *((_BYTE *)a2 + 3)
    || (v4 & 0x600) == 0x600
    || (v4 & 0x300000) == 0x100000
    || (v4 & 0x800000) != 0 && (v4 & 0x200000) == 0
    || (v4 & 0x420000) == 0x400000 )
  {
    return -1073741811;
  }
  v7 = 0;
  if ( v5 > 0x10 )
  {
    do
    {
      ++v7;
    }
    while ( 16 << v7 < v5 );
  }
  *(_DWORD *)(a1 + 28) = v7;
  *(_DWORD *)(a1 + 32) = 1 << v7;
  v8 = (1 << v7) - 1;
  *(_DWORD *)(a1 + 24) = v8;
  if ( a2[2] == 0x20000 )
  {
    *(_DWORD *)(a1 + 32) = v8;
  }
  if ( (*a2 & 0x100000) == 0 )
  {
    *(_DWORD *)(a1 + 40) = 4;
  }
  *(_DWORD *)(a1 + 36) = 256;
  if ( a2[3] > (unsigned int)(1 << (32 - v7)) )
  {
    return -1073741306;
  }
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 2);
  v9 = (unsigned int)(2 * a2[3]);
  Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v9, 'tSms', &ExtendedParameters, 1u);
  *(_QWORD *)(a1 + 48) = Pool3;
  if ( !Pool3 )
  {
    return -1073741670;
  }
  memset_0(Pool3, 0, (unsigned int)v9);
  v11 = a2[6];
  *(_DWORD *)(a1 + 2176) = v11;
  result = RtlGetCompressionWorkSpaceSize(word_140016C48[v11], (PULONG)(a1 + 2172), (PULONG)(a1 + 2168));
  if ( result < 0 )
  {
    return result;
  }
  v12 = *(_DWORD *)(a1 + (*(_DWORD *)(a1 + 2168) < *(_DWORD *)(a1 + 2172) ? 4 : 0) + 2168);
  if ( v12 )
  {
    v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v12, 'tSms', &ExtendedParameters, 1u);
    *(_QWORD *)(a1 + 2160) = v13;
    if ( !v13 )
    {
      return -1073741670;
    }
  }
  v14 = ExAllocatePool3(
          POOL_FLAG_NON_PAGED,
          (-(__int64)((*a2 & 0x8000) != 0) & 0x1000) + 4096,
          'tSms',
          &ExtendedParameters,
          1u);
  *(_QWORD *)(a1 + 2208) = v14;
  if ( !v14 )
  {
    return -1073741670;
  }
  v15 = *a2;
  v16 = a2[3];
  v17 = 2;
  if ( (v15 & 0x20000) != 0 )
  {
    v17 = (v15 & 0x400000) == 0 ? 3 : 0;
  }
  result = ST_STORE<SM_TRAITS>::StDmStart(a1, a1 + 64, &v17, v16);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
