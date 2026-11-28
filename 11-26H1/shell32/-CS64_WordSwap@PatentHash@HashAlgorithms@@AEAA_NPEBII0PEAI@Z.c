/*
 * XREFs of ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1801EBC6C
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1805CB870 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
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
  unsigned int v5; // r11d
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi
  int v10; // edx
  unsigned int v11; // ebp
  unsigned int v12; // ebx
  int v13; // r14d
  int v14; // esi
  unsigned int v15; // edx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  int v18; // r10d
  unsigned int v19; // ecx
  unsigned int v20; // r10d
  unsigned int v21; // r11d
  unsigned int v22; // ebx
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = *a4 | 1;
  v8 = a4[1] | 1;
  v9 = 0;
  v10 = 0;
  v11 = v7 + 1778057216;
  v12 = v8 + 333119488;
  v13 = 2046337941 * v7 - 2145976320;
  v14 = 1505996589 * v8;
  do
  {
    v15 = *a2 + v10;
    v16 = a2[1];
    a2 += 2;
    v5 -= 2;
    v17 = v15 * v13 - 557219817 * HIWORD(v15) + 1755016095 * ((v15 * v11 - 284857861 * HIWORD(v15)) >> 16);
    v18 = -359202815 * v17 - 1007687017 * HIWORD(v17);
    v19 = (v18 + v16) * (v14 + 847183872)
        - -1416770175 * ((v18 + v16) >> 16)
        - 573759729 * (((v18 + v16) * v12 - 1021897765 * ((v18 + v16) >> 16)) >> 16);
    v10 = 516489217 * v19 + 901586633 * HIWORD(v19);
    v9 += v18 + v10;
  }
  while ( v5 > 1 );
  if ( v5 == 1 )
  {
    v20 = (*a2 + v10) * v13
        - 557219817 * ((*a2 + v10) >> 16)
        + 1755016095 * (((*a2 + v10) * v11 - 284857861 * ((*a2 + v10) >> 16)) >> 16);
    v21 = -359202815 * v20 - 1007687017 * HIWORD(v20);
    v22 = (-816926931 * v20 - 1567722101 * HIWORD(v20)) * v12
        - -1416770175 * HIWORD(v21)
        - 573759729 * ((v21 * v12 - 1021897765 * HIWORD(v21)) >> 16);
    v10 = 901586633 * HIWORD(v22) + 516489217 * v22;
    v9 += v10 + v21;
  }
  result = 1;
  *a5 = v10;
  a5[1] = v9;
  return result;
}
