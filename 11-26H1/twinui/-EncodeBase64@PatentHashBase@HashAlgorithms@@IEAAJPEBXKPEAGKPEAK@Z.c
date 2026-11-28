/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18039992C
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180399840 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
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
  unsigned int v9; // edx
  __int64 v11; // r9
  unsigned int v12; // r11d
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int8 v15; // r8
  __int64 v16; // rcx
  unsigned __int8 v17; // si
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // r11
  __int64 v21; // r11
  unsigned int v22; // r10d

  v9 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v9;
  if ( !a5 && !a4 )
    return 0LL;
  if ( a5 < v9 )
    return 2147942522LL;
  LODWORD(v11) = 0;
  v12 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v13 = (unsigned int)v11;
      v11 = (unsigned int)(v11 + 1);
      v14 = (unsigned __int8)a2[v13];
      if ( (unsigned int)v11 >= a3 )
        break;
      _mm_lfence();
      v15 = a2[v11];
      v16 = (unsigned int)(v11 + 1);
      LODWORD(v11) = v16;
      if ( (unsigned int)v16 >= a3 )
        goto LABEL_10;
      _mm_lfence();
      v17 = a2[v16];
      LODWORD(v11) = v16 + 1;
LABEL_11:
      v18 = v12;
      v19 = v12 + 1;
      a4[v18] = aAbcdefghijklmn[v14 >> 2];
      a4[v19] = aAbcdefghijklmn[(16 * (v14 & 3)) | ((unsigned __int64)v15 >> 4)];
      v20 = (unsigned int)(v19 + 1);
      a4[v20] = aAbcdefghijklmn[((unsigned __int64)v17 >> 6) | (4 * (v15 & 0xFu))];
      v21 = (unsigned int)(v20 + 1);
      a4[v21] = aAbcdefghijklmn[v17 & 0x3F];
      v12 = v21 + 1;
      if ( (unsigned int)v11 >= a3 )
        goto LABEL_12;
    }
    v15 = 0;
LABEL_10:
    v17 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v22 = a3 % 3 - 1;
  if ( v22 )
  {
    if ( v22 != 1 )
      goto LABEL_17;
  }
  else
  {
    a4[v12 - 2] = 61;
  }
  a4[v12 - 1] = 61;
LABEL_17:
  a4[v12] = 0;
  return 0LL;
}
