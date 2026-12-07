/*
 * XREFs of ?StDmFixSingleBitCorruption@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEADKK@Z
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmFixSingleBitCorruption(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        int a4)
{
  __int64 v4; // r10
  unsigned __int8 *v5; // r14
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int8 *v12; // rax
  char v13; // cl
  int v14; // r15d
  __int64 result; // rax
  unsigned __int64 v17; // [rsp+68h] [rbp+10h]
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0;
  v4 = a1;
  v5 = a2 - 1;
  v6 = 0LL;
  v7 = 0LL;
  v17 = 8 * a3;
  v8 = 0LL;
  if ( !(8 * a3) )
  {
    return 0LL;
  }
  do
  {
    v12 = v5 + 1;
    v13 = v8 & 7;
    if ( (v8 & 7) != 0 )
    {
      v12 = v5;
    }
    v14 = 1 << v13;
    v5 = v12;
    *v12 ^= 1 << v13;
    if ( (int)ST_STORE<SM_TRAITS>::StDmpHashBytes(v4, a2, a3, &v18) >= 0 && v18 == a4 )
    {
      ++v6;
      v7 = v8;
    }
    *v5 ^= v14;
    ++v8;
    v4 = a1;
  }
  while ( v8 < v17 );
  if ( v6 != 1 )
  {
    return 0LL;
  }
  result = 1LL;
  a2[v7 >> 3] ^= 1 << (v7 & 7);
  return result;
}
