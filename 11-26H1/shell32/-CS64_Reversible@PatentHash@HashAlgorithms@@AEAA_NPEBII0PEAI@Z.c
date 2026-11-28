/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1801E95D4
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1805CB870 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_Reversible(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // r11d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  unsigned int v20; // r10d
  int v21; // r8d
  unsigned int v22; // edx
  unsigned int v23; // ecx
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = 0;
  v8 = *a4 | 1;
  v9 = a4[1] | 1;
  v10 = 0;
  do
  {
    v5 -= 2;
    v11 = v10 + *a2;
    a2 += 2;
    v12 = (v8 * v11) >> 16;
    v13 = (-1324285952 * v8 * v11 - 812076783 * v12) >> 16;
    v14 = 1002897408 * ((76480512 * v12 - 2029495393 * v13) >> 16)
        + 629022083 * ((315537773 * ((76480512 * v12 - 2029495393 * v13) >> 16) - 374145024 * v13) >> 16);
    v15 = v9 * (v14 + *(a2 - 1));
    v16 = 385155072 * v15;
    v15 >>= 16;
    v10 = -231669760 * ((1812660224 * v15 - 746350849 * ((v16 - 1569450251 * v15) >> 16)) >> 16)
        - 1079730327
        * ((-1552482304 * ((v16 - 1569450251 * v15) >> 16)
          + 2090019721 * ((1812660224 * v15 - 746350849 * ((v16 - 1569450251 * v15) >> 16)) >> 16)) >> 16);
    v7 += v14 + v10;
  }
  while ( v5 > 1 );
  if ( v5 == 1 )
  {
    v17 = v8 * (v10 + *a2);
    v18 = (-1324285952 * v17 - 812076783 * HIWORD(v17)) >> 16;
    v19 = (76480512 * HIWORD(v17) - 2029495393 * v18) >> 16;
    v20 = (315537773 * v19 - 374145024 * v18) >> 16;
    v21 = 1002897408 * v19 + 629022083 * v20;
    v22 = (v9 * v21) >> 16;
    v23 = (-2141257728 * v9 * v20 - 1569450251 * v22) >> 16;
    v10 = -231669760 * ((1812660224 * v22 - 746350849 * v23) >> 16)
        - 1079730327 * ((-1552482304 * v23 + 2090019721 * ((1812660224 * v22 - 746350849 * v23) >> 16)) >> 16);
    v7 += v10 + v21;
  }
  result = 1;
  *a5 = v10;
  a5[1] = v7;
  return result;
}
