/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng@GV?$mersenne_twister_engine@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0FFFFFFFFFFFFFFFF@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@$0FIFBPECNEMJFHPCN@@std@@@std@@AEAA_KXZ @ 0x18007DDB0
 * Callers:
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned short,std::mersenne_twister_engine<unsigned __int64,64,312,156,31,-5403634167711393303,29,6148914691236517205,17,8202884508482404352,37,-2270628950310912,43,6364136223846793005>>::_Get_bits(
        unsigned int **a1)
{
  unsigned int *v1; // r9
  unsigned int *v2; // r8
  __int64 v3; // r10
  int v4; // edx
  unsigned int *v5; // r10
  __int64 v6; // r11
  unsigned __int64 v7; // rdx
  unsigned int *v8; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 result; // rax

  do
  {
    v1 = *a1;
    if ( **a1 == 312 )
    {
      v2 = v1 + 4;
      v3 = 312LL;
      do
      {
        v4 = *v2 ^ *(v2 - 2);
        v2 += 2;
        *((_QWORD *)v2 + 310) = ((*((_QWORD *)v2 - 2) ^ (unsigned __int64)(v4 & 0x7FFFFFFF)) >> 1) ^ *((_QWORD *)v2 + 154) ^ -(__int64)(((*((_BYTE *)v2 - 16) ^ (unsigned __int8)v4) & 1) != 0) & 0xB5026F5AA96619E9uLL;
        --v3;
      }
      while ( v3 );
    }
    else if ( *v1 >= 0x270 )
    {
      v5 = v1 + 626;
      v6 = 156LL;
      do
      {
        v7 = *(_QWORD *)v5 ^ (*v5 ^ v5[2]) & 0x7FFFFFFF;
        v5 += 2;
        *((_QWORD *)v5 - 313) = (v7 >> 1) ^ *((_QWORD *)v5 + 155) ^ -(__int64)((v7 & 1) != 0) & 0xB5026F5AA96619E9uLL;
        --v6;
      }
      while ( v6 );
      v8 = v1 + 938;
      v9 = 155LL;
      do
      {
        v10 = *(_QWORD *)v8 ^ (*v8 ^ v8[2]) & 0x7FFFFFFF;
        v8 += 2;
        *((_QWORD *)v8 - 313) = (v10 >> 1) ^ *((_QWORD *)v8 - 469) ^ -(__int64)((v10 & 1) != 0) & 0xB5026F5AA96619E9uLL;
        --v9;
      }
      while ( v9 );
      *((_QWORD *)v1 + 312) = ((*((_QWORD *)v1 + 624) ^ (unsigned __int64)((v1[2] ^ v1[1248]) & 0x7FFFFFFF)) >> 1) ^ *((_QWORD *)v1 + 156) ^ -(__int64)((v1[2] & 1) != 0) & 0xB5026F5AA96619E9uLL;
      *v1 = 0;
    }
    v11 = *v1;
    v12 = *(_QWORD *)&v1[2 * v11 + 2];
    *v1 = v11 + 1;
    v13 = (v12 >> 29) & *((_QWORD *)v1 + 625) ^ v12;
    v14 = (((((v13 & 0x38EB3FFFF6D3LL) << 17) ^ v13) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v13 & 0x38EB3FFFF6D3LL) << 17) ^ v13;
    result = v14 ^ (v14 >> 43);
  }
  while ( result > (unsigned __int64)a1[2] );
  return result;
}
