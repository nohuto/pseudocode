/*
 * XREFs of ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18039A858
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18039A5B0 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_WordSwap(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // r11d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rbp
  const unsigned int *v12; // r9
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // r11d
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // r11d
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = 0;
  v8 = (*a4 | 1) + 1778057216;
  v9 = (a4[1] | 1) + 333119488;
  v10 = 0;
  v11 = ((v5 - 2) >> 1) + 1;
  do
  {
    v12 = a2 + 1;
    v13 = v10 + *a2;
    a2 += 2;
    v5 -= 2;
    v14 = -359202815
        * (1755016095 * ((v13 * v8 - 284857861 * HIWORD(v13)) >> 16) + 2046337941 * (v13 * v8 - 284857861 * HIWORD(v13)))
        - 1007687017
        * ((1755016095 * ((v13 * v8 - 284857861 * HIWORD(v13)) >> 16) + 2046337941
                                                                      * (v13 * v8 - 284857861 * HIWORD(v13))) >> 16);
    v15 = v14 + v7;
    v16 = (v14 + *v12) * v9 - 1021897765 * ((v14 + *v12) >> 16);
    v10 = 516489217 * (1505996589 * v16 - 573759729 * HIWORD(v16))
        + 901586633 * ((1505996589 * v16 - 573759729 * HIWORD(v16)) >> 16);
    v7 = v10 + v15;
    --v11;
  }
  while ( v11 );
  if ( v5 == 1 )
  {
    v17 = v8 * (v10 + *a2) - 284857861 * ((v10 + *a2) >> 16);
    v18 = -359202815 * (1755016095 * HIWORD(v17) + 2046337941 * v17)
        - 1007687017 * ((1755016095 * HIWORD(v17) + 2046337941 * v17) >> 16);
    v19 = v18 + v7;
    v10 = 901586633
        * ((1505996589 * (v18 * v9 - 1021897765 * HIWORD(v18))
          - 573759729 * ((v18 * v9 - 1021897765 * HIWORD(v18)) >> 16)) >> 16)
        + 516489217
        * (1505996589 * (v18 * v9 - 1021897765 * HIWORD(v18)) - 573759729
                                                              * ((v18 * v9 - 1021897765 * HIWORD(v18)) >> 16));
    v7 = v10 + v19;
  }
  result = 1;
  *a5 = v10;
  a5[1] = v7;
  return result;
}
