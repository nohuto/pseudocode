/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1801DEC08
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805CB66C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // edx
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 i; // r11
  unsigned __int64 v12; // rbp
  __int64 v13; // rax
  unsigned __int8 v14; // r8
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rdx
  unsigned __int8 v18; // si
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r10d

  v8 = (4 * ((a3 + 2) / 3)) | 1;
  *a6 = v8;
  result = a5;
  if ( a5 || a4 )
  {
    if ( a5 < v8 )
      return 2147942522LL;
    v10 = 0LL;
    for ( i = 0LL; (unsigned int)v10 < a3; a4[v19] = aAbcdefghijklmn[v18 & 0x3F] )
    {
      v12 = (unsigned __int8)a2[v10];
      v13 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v13 >= a3 )
      {
        v15 = 1;
        v14 = 0;
        v16 = 2;
      }
      else
      {
        _mm_lfence();
        v14 = a2[v13];
        v15 = 2;
        v16 = 3;
      }
      v17 = (unsigned int)(v10 + v15);
      if ( (unsigned int)v17 >= a3 )
      {
        v18 = 0;
        v16 = v15;
      }
      else
      {
        v18 = a2[v17];
      }
      v10 = (unsigned int)(v16 + v10);
      a4[i] = aAbcdefghijklmn[v12 >> 2];
      v19 = (unsigned int)(i + 3);
      a4[(unsigned int)(i + 1)] = aAbcdefghijklmn[(v14 >> 4) | (16 * (v12 & 3))];
      v20 = (unsigned int)(i + 2);
      i = (unsigned int)(i + 4);
      a4[v20] = aAbcdefghijklmn[(v18 >> 6) | (4 * (v14 & 0xF))];
    }
    v21 = a3 % 3 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
        goto LABEL_18;
    }
    else
    {
      a4[(unsigned int)(i - 2)] = 61;
    }
    a4[(unsigned int)(i - 1)] = 61;
LABEL_18:
    result = 0LL;
    a4[i] = 0;
  }
  return result;
}
