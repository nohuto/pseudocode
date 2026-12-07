/*
 * XREFs of RtlpFindUnicodeStringInSection
 * Callers:
 *     RtlFindActivationContextSectionString
 *     RtlQueryActivationContextApplicationSettings
 * Callees:
 *     __security_check_cookie
 *     bsearch
 *     DbgPrintEx
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall RtlpFindUnicodeStringInSection(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        _DWORD *a5,
        int *a6)
{
  unsigned int *v6; // r12
  unsigned __int64 v8; // r10
  unsigned int v10; // eax
  int v11; // r14d
  char v12; // r8
  __int64 v13; // rbp
  unsigned __int16 *v14; // rbx
  unsigned int v15; // eax
  int v16; // r10d
  unsigned int v17; // r11d
  unsigned __int64 v18; // rax
  __int64 v20; // rbx
  unsigned int v21; // esi
  int v22; // eax
  char *v23; // rbx
  char *v24; // rax
  char *v25; // r8
  int v26; // eax
  char *v27; // rsi
  char *v28; // rbp
  __int64 v29; // rcx
  int v30; // ebx
  unsigned int v31; // edx
  char v32; // cl
  __int64 v33; // rcx
  __int64 v34; // rdx
  char *v35; // rax
  int v36; // r12d
  char *v37; // rsi
  int *v38; // r14
  __int64 i; // rbx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  char v42; // [rsp+50h] [rbp-78h]
  BOOLEAN v43; // [rsp+54h] [rbp-74h]
  __int128 Key; // [rsp+68h] [rbp-60h] BYREF
  __int64 v47; // [rsp+78h] [rbp-50h]

  v6 = a4;
  v8 = a2;
  if ( *a1 != 1682469715 )
  {
    return 3222601731LL;
  }
  if ( !a1[5] )
  {
    return 3222601736LL;
  }
  v10 = a1[7];
  v11 = a1[4] & 1;
  v43 = v11;
  if ( v10 == -1 )
  {
    v12 = 0;
    v42 = 0;
  }
  else
  {
    v12 = 1;
    v42 = 1;
    if ( *a5 != v10 )
    {
      if ( !a3 )
      {
        return 3221225485LL;
      }
      if ( a6 && (v13 = qword_1801C3038, v14 = (unsigned __int16 *)*((_QWORD *)a3 + 1), *a6 = 0, v10 <= 1) )
      {
        v15 = *a3;
        v16 = 0;
        if ( v15 >= 2 )
        {
          v17 = v15 >> 1;
          if ( (_BYTE)v11 )
          {
            do
            {
              v18 = *v14++;
              --v17;
              if ( (unsigned int)v18 >= 0x61 )
              {
                if ( (unsigned int)v18 > 0x7A )
                {
                  if ( v13 && (unsigned __int16)v18 >= 0xC0u )
                  {
                    LOWORD(v18) = *(_WORD *)(v13
                                           + 2
                                           * ((v18 & 0xF)
                                            + *(unsigned __int16 *)(v13
                                                                  + 2LL
                                                                  * (((unsigned __int8)v18 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v18 >> 8))))))
                                + v18;
                  }
                }
                else
                {
                  LOWORD(v18) = v18 - 32;
                }
              }
              v16 = (unsigned __int16)v18 + 65599 * v16;
            }
            while ( v17 );
            v6 = a4;
            v12 = 1;
          }
          else
          {
            do
            {
              v26 = *v14++;
              v16 = v26 + 65599 * v16;
              --v17;
            }
            while ( v17 );
          }
        }
        *a6 = v16;
        *a5 = a1[7];
      }
      else
      {
        DbgPrintEx(
          0x33u,
          0,
          "RtlpFindUnicodeStringInSection: Unsupported hash algorithm %lu found in string section.\n",
          a1[7]);
        v12 = 0;
        v42 = 0;
      }
      v8 = a2;
    }
  }
  if ( a1[2] == 1 )
  {
    v31 = a1[8];
    v32 = 0;
    if ( v31 )
    {
      v32 = v12;
    }
    if ( v32 )
    {
      v33 = v31;
      v34 = (unsigned int)*a6 % *(_DWORD *)((char *)a1 + v31);
      v35 = (char *)a1 + *(unsigned int *)((char *)a1 + v33 + 4);
      v36 = (unsigned int)*a6 % *(_DWORD *)((char *)a1 + v33);
      v37 = &v35[8 * v34];
      v38 = (_DWORD *)((char *)a1 + *(unsigned int *)&v35[8 * (unsigned int)v34 + 4]);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)v37; i = (unsigned int)(i + 1) )
      {
        v40 = v38[i];
        if ( v40 > v8 )
        {
          DbgPrintEx(0x33u, 0, "SXS: String hash collision chain offset at %p (= %ld) out of bounds\n", &v38[i], v40);
          return 3222601731LL;
        }
        v28 = (char *)a1 + v40;
        if ( !v12 || *(_DWORD *)v28 == *a6 )
        {
          v41 = *((unsigned int *)v28 + 1);
          if ( v41 > v8 )
          {
            DbgPrintEx(
              0x33u,
              0,
              "SXS: String hash table entry at %p has invalid key offset (= %ld)\n"
              "   Header = %p; Index = %lu; Bucket = %p; Chain = %p\n",
              (char *)a1 + v40,
              v41,
              a1,
              v36,
              v37,
              v38);
            return 3222601731LL;
          }
          if ( !RtlCompareUnicodeStrings(
                  *((PCWCH *)a3 + 1),
                  (unsigned __int64)*a3 >> 1,
                  (PCWCH)((char *)a1 + v41),
                  (unsigned __int64)*((unsigned __int16 *)v28 + 4) >> 1,
                  v43) )
          {
            v6 = a4;
            goto LABEL_38;
          }
          v12 = v42;
          v8 = a2;
        }
      }
      return 3222601736LL;
    }
  }
  if ( !v12 || (a1[4] & 2) == 0 )
  {
    v30 = a1[5];
    v28 = (char *)a1 + (unsigned int)a1[6];
    while ( v30 )
    {
      if ( !v12 || *(_DWORD *)v28 == *a6 )
      {
        if ( !RtlCompareUnicodeStrings(
                *((PCWCH *)a3 + 1),
                (unsigned __int64)*a3 >> 1,
                (PCWCH)((char *)a1 + *((unsigned int *)v28 + 1)),
                (unsigned __int64)*((unsigned __int16 *)v28 + 4) >> 1,
                v11) )
        {
          goto LABEL_38;
        }
        v12 = v42;
      }
      --v30;
      v28 += 24;
    }
    return 3222601736LL;
  }
  v20 = (unsigned int)a1[6];
  v21 = a1[5];
  v47 = 0LL;
  v22 = *a6;
  v23 = (char *)a1 + v20;
  Key = 0LL;
  LODWORD(Key) = v22;
  v24 = (char *)bsearch(&Key, v23, v21, 0x18uLL, RtlpCompareActivationContextStringSectionEntryByPseudoKey);
  v25 = v24;
  if ( !v24 )
  {
    return 3222601736LL;
  }
  v27 = &v23[24 * v21 - 24];
  if ( v24 != v23 )
  {
    do
    {
      if ( *(_DWORD *)v25 != *a6 )
      {
        break;
      }
      v25 -= 24;
    }
    while ( v25 != v23 );
  }
  v28 = v25 + 24;
  if ( *(_DWORD *)v25 == *a6 )
  {
    v28 = v25;
  }
  while ( RtlCompareUnicodeStrings(
            *((PCWCH *)a3 + 1),
            (unsigned __int64)*a3 >> 1,
            (PCWCH)((char *)a1 + *((unsigned int *)v28 + 1)),
            (unsigned __int64)*((unsigned __int16 *)v28 + 4) >> 1,
            v11) )
  {
    v28 += 24;
    if ( v28 > v27 )
    {
      return 3222601736LL;
    }
    if ( *(_DWORD *)v28 != *a6 )
    {
      goto LABEL_37;
    }
  }
  if ( v28 > v27 )
  {
    return 3222601736LL;
  }
LABEL_37:
  if ( *(_DWORD *)v28 != *a6 )
  {
    return 3222601736LL;
  }
LABEL_38:
  if ( !v28 || !*((_DWORD *)v28 + 3) )
  {
    return 3222601736LL;
  }
  if ( v6 )
  {
    v29 = *v6;
    v6[1] = a1[3];
    *((_QWORD *)v6 + 1) = (char *)a1 + *((unsigned int *)v28 + 3);
    v6[4] = *((_DWORD *)v28 + 4);
    if ( v6 + 17 <= (unsigned int *)((char *)v6 + v29) )
    {
      v6[16] = *((_DWORD *)v28 + 5);
    }
  }
  return 0LL;
}
