/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18039A64C
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18039A5B0 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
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
  unsigned int v7; // r11d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  int v10; // r8d
  __int64 v11; // rbp
  const unsigned int *v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  int v16; // edx
  unsigned int v17; // r11d
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // r11d
  unsigned int v24; // edx
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = 0;
  v8 = *a4 | 1;
  v9 = a4[1] | 1;
  v10 = 0;
  v11 = ((v5 - 2) >> 1) + 1;
  do
  {
    v12 = a2 + 1;
    v13 = v10 + *a2;
    a2 += 2;
    v5 -= 2;
    v14 = -1324285952 * v8 * v13 - 812076783 * ((v8 * v13) >> 16);
    v15 = 315537773 * ((1537146880 * v14 - 2029495393 * HIWORD(v14)) >> 16)
        - 1184038912 * (1537146880 * v14 - 2029495393 * HIWORD(v14));
    v16 = 495124480 * v15 + 629022083 * HIWORD(v15);
    v17 = v16 + v7;
    v18 = 385155072 * v9 * (v16 + *v12) - 1569450251 * ((v9 * (v16 + *v12)) >> 16);
    v19 = 730398720 * (-1761673216 * v18 - 746350849 * HIWORD(v18))
        + 2090019721 * ((-1761673216 * v18 - 746350849 * HIWORD(v18)) >> 16);
    v10 = -1620508672 * v19 - 1079730327 * HIWORD(v19);
    v7 = v10 + v17;
    --v11;
  }
  while ( v11 );
  if ( v5 == 1 )
  {
    v20 = -1324285952 * v8 * (v10 + *a2) - 812076783 * ((v8 * (v10 + *a2)) >> 16);
    v21 = 315537773 * ((1537146880 * v20 - 2029495393 * HIWORD(v20)) >> 16)
        - 1184038912 * (1537146880 * v20 - 2029495393 * HIWORD(v20));
    v22 = 629022083 * HIWORD(v21) + 495124480 * v21;
    v23 = v22 + v7;
    v24 = 385155072 * v9 * v22 - 1569450251 * ((v9 * v22) >> 16);
    v10 = -1620508672
        * (2090019721 * ((-1761673216 * v24 - 746350849 * HIWORD(v24)) >> 16)
         + 730398720 * (-1761673216 * v24 - 746350849 * HIWORD(v24)))
        - 1079730327
        * ((2090019721 * ((-1761673216 * v24 - 746350849 * HIWORD(v24)) >> 16)
          + 730398720 * (-1761673216 * v24 - 746350849 * HIWORD(v24))) >> 16);
    v7 = v10 + v23;
  }
  result = 1;
  *a5 = v10;
  a5[1] = v7;
  return result;
}
