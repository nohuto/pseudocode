/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x180032FB8
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x180032E00 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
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
  int v7; // ebx
  unsigned int v8; // r11d
  unsigned int v9; // r9d
  int v10; // ebx
  int v11; // r8d
  __int64 v12; // rsi
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r11d
  unsigned int v17; // edx
  unsigned int v18; // edx
  bool result; // al
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // r11d
  unsigned int v23; // edx
  unsigned int v24; // eax

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = *a4;
  v8 = 0;
  v9 = a4[1] | 1;
  v10 = v7 | 1;
  v11 = 0;
  v12 = ((v5 - 2) >> 1) + 1;
  do
  {
    v5 -= 2;
    v13 = v10 * (*a2 + v11);
    a2 += 2;
    v14 = 1537146880 * (-1324285952 * v13 - 812076783 * HIWORD(v13))
        - 2029495393 * ((-1324285952 * v13 - 812076783 * HIWORD(v13)) >> 16);
    v15 = 495124480 * (315537773 * HIWORD(v14) - 1184038912 * v14)
        + 629022083 * ((315537773 * HIWORD(v14) - 1184038912 * v14) >> 16);
    v16 = v15 + v8;
    v17 = 385155072 * v9 * (*(a2 - 1) + v15) - 1569450251 * ((v9 * (*(a2 - 1) + v15)) >> 16);
    v18 = 730398720 * (-1761673216 * v17 - 746350849 * HIWORD(v17))
        + 2090019721 * ((-1761673216 * v17 - 746350849 * HIWORD(v17)) >> 16);
    v11 = -1620508672 * v18 - 1079730327 * HIWORD(v18);
    v8 = v11 + v16;
    --v12;
  }
  while ( v12 );
  if ( v5 == 1 )
  {
    v20 = -1324285952 * v10 * (v11 + *a2) - 812076783 * ((v10 * (v11 + *a2)) >> 16);
    v21 = 495124480
        * (315537773 * ((1537146880 * v20 - 2029495393 * HIWORD(v20)) >> 16)
         - 1184038912 * (1537146880 * v20 - 2029495393 * HIWORD(v20)))
        + 629022083
        * ((315537773 * ((1537146880 * v20 - 2029495393 * HIWORD(v20)) >> 16)
          - 1184038912 * (1537146880 * v20 - 2029495393 * HIWORD(v20))) >> 16);
    v22 = v21 + v8;
    v23 = 385155072 * v9 * v21 - 1569450251 * ((v9 * v21) >> 16);
    v24 = (-1761673216 * v23 - 746350849 * HIWORD(v23)) >> 16;
    v11 = -1620508672 * (730398720 * (-1761673216 * v23 - 746350849 * HIWORD(v23)) + 2090019721 * v24)
        - 1079730327 * ((730398720 * (-1761673216 * v23 - 746350849 * HIWORD(v23)) + 2090019721 * v24) >> 16);
    v8 = v11 + v22;
  }
  result = 1;
  *a5 = v11;
  a5[1] = v8;
  return result;
}
