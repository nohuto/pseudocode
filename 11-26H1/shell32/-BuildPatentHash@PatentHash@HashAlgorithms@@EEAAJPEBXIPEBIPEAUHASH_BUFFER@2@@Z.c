/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1805CB870
 * Callers:
 *     <none>
 * Callees:
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1801E95D4 (-CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 *     ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1801EBC6C (-CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 */

__int64 __fastcall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        struct HashAlgorithms::HASH_BUFFER *a5)
{
  unsigned int v7; // ebx
  HashAlgorithms::PatentHash *v8; // rcx
  unsigned int v9; // edx
  unsigned int v11[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12[4]; // [rsp+38h] [rbp-10h] BYREF

  v7 = (a3 >> 2) - 1;
  if ( (a3 & 4) == 0 )
    v7 = a3 >> 2;
  if ( HashAlgorithms::PatentHash::CS64_WordSwap(this, a2, v7, a4, v11)
    && HashAlgorithms::PatentHash::CS64_Reversible(v8, a2, v7, a4, v12) )
  {
    v9 = 0;
    *(_DWORD *)a5 = v12[0] ^ v11[0];
    *((_DWORD *)a5 + 1) = v12[1] ^ v11[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v9;
}
