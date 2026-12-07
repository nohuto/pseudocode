/*
 * XREFs of SmStoreHashCompressedData
 * Callers:
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     rapidhash_internal
 */

__int64 __fastcall SmStoreHashCompressedData(__int64 a1, unsigned __int8 *a2, unsigned int a3, __int64 *a4)
{
  unsigned __int64 v4; // rdi
  int v6; // r8d
  __int64 v8; // rax
  unsigned int v9; // r12d
  int v10; // ecx
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int8 *v13; // r13
  unsigned int v14; // edi
  __int64 i; // rsi
  unsigned int v16; // ebp
  unsigned int v17; // ecx
  int v19; // [rsp+70h] [rbp+8h]

  v4 = a3;
  v6 = *(_DWORD *)(a1 + 2176);
  if ( !v6 || (_DWORD)v4 == 4096 )
  {
    v8 = rapidhash_internal(a2, v4, 0LL);
  }
  else
  {
    v8 = 0LL;
    v9 = (v6 == 2) + 1;
    v10 = v6 == 2;
    v11 = 0;
    v19 = v10;
    if ( v6 == 2 )
    {
      v11 = 2;
    }
    v12 = 0LL;
    if ( v6 == 2 )
    {
      v12 = 2LL;
    }
    v13 = &a2[v12];
    if ( v6 == 2 )
    {
      v8 = rapidhash_internal(a2, v12, 0LL);
      v10 = v19;
    }
    v14 = v4 - v11;
    for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
    {
      v16 = v14;
      if ( (_DWORD)i != v10 )
      {
        v16 = *(unsigned __int16 *)&a2[2 * i];
      }
      if ( !v14 || v16 > v14 )
      {
        return (unsigned int)-1073741566;
      }
      v8 = rapidhash_internal(v13, v16, v8);
      v10 = v19;
      v13 += v16;
      v14 -= v16;
    }
  }
  v17 = 0;
  *a4 = v8;
  return v17;
}
