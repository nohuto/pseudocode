/*
 * XREFs of MiWriteStandbyLookasideEntry
 * Callers:
 *     MiClearEntireStandbyLookasideList
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     MiSearchChannelTable
 */

void __fastcall MiWriteStandbyLookasideEntry(ULONG_PTR *a1, int a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rsi
  __int64 v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rbp
  int v9; // ecx
  int v10; // r12d
  int v11; // edx
  __int64 v12; // r11
  char *v13; // rbx
  __int64 v14; // rbx
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  unsigned __int8 v17; // r8
  unsigned __int8 v18; // al
  int j; // eax
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 k; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  int i; // r9d
  int v26; // r8d
  unsigned __int64 v27; // rdx
  char v28; // cl
  unsigned __int8 v29; // dl
  _QWORD *v30; // rax
  __int64 v31; // [rsp+30h] [rbp-78h]
  unsigned __int8 v32; // [rsp+B0h] [rbp+8h]
  __int64 v33; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v34; // [rsp+C8h] [rbp+20h]

  v3 = *a1;
  *a1 = a3;
  if ( v3 == -1LL || v3 >= qword_140E34B70 && v3 < qword_140E34B70 + 2048 )
  {
    goto LABEL_34;
  }
  v6 = 48 * v3;
  v7 = *(_QWORD *)(48 * v3 - 0x21FFFFFFFFF0LL);
  v8 = -9LL;
  v31 = v7;
  if ( (v7 & 0x400) == 0 )
  {
    v8 = -268435457LL;
  }
  if ( v3 < qword_140E34B70 || v3 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v9 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v6 / 48) >> 9));
      if ( (_BYTE)v9 )
      {
        v10 = v9 - 1;
      }
      else
      {
        v10 = 9;
      }
    }
    else
    {
      v10 = 9;
    }
  }
  else
  {
    v10 = 9;
  }
  v11 = dword_140E2DA44;
  v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v33 = v12;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v13 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v3 < *(_QWORD *)v13)
    || dword_140E2DA40 != dword_140E2DA44 && v3 >= *((_QWORD *)v13 + 2) )
  {
    for ( i = 0; ; i = v26 + 1 )
    {
      while ( 1 )
      {
        if ( v11 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, 0LL, 0LL);
        }
        v26 = (i + v11) >> 1;
        v13 = (char *)qword_140E2DAA0 + 16 * v26;
        if ( v3 >= *(_QWORD *)v13 )
        {
          break;
        }
        if ( !v26 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v11 = v26 - 1;
      }
      if ( v26 == dword_140E2DA44 || v3 < *((_QWORD *)v13 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v11) >> 1;
  }
  v14 = *((unsigned int *)v13 + 2);
  v15 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_77;
  }
  if ( (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_14:
    v16 = HIBYTE(v15) & 7;
    goto LABEL_15;
  }
  if ( (unsigned __int64)(v6 - 0x220000000000LL) < 0xFFFFDE0000000000uLL )
  {
    goto LABEL_77;
  }
  if ( v6 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL) )
  {
    goto LABEL_77;
  }
  v27 = v6 / 48;
  if ( v6 / 48 >= qword_140E34B70 && v27 < qword_140E34B70 + 2048 )
  {
    goto LABEL_77;
  }
  if ( (v15 & 0x70000) == 0x60000 )
  {
    goto LABEL_14;
  }
  if ( byte_140E3C0E6 && (v28 = *(_BYTE *)(qword_140E3D480 + 2 * (v27 >> 9))) != 0 )
  {
    if ( v28 != 10 )
    {
      goto LABEL_14;
    }
    v16 = 5;
  }
  else
  {
LABEL_77:
    v16 = 5;
  }
LABEL_15:
  if ( qword_140E2DAA8 )
  {
    v30 = MiSearchChannelTable(v3);
    v7 = v31;
    v12 = v33;
    v17 = *((_BYTE *)v30 + 12);
  }
  else
  {
    v17 = 0;
  }
  v32 = v17;
  if ( v10 < 9 )
  {
    if ( v10 != 8 )
    {
      v34 = 0;
      goto LABEL_20;
    }
    v18 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v6 / 48) >> 9) + 1) & 0x7F;
  }
  else
  {
    v18 = 0;
  }
  v34 = v18;
LABEL_20:
  if ( a2 != 3 )
  {
    for ( j = 0; j < 3; ++j )
    {
      if ( j )
      {
        if ( j == 1 )
        {
          v21 = ((unsigned __int64)v16 << 9) + v12 + 12224;
        }
        else
        {
          v20 = *(_QWORD *)(v12 + 16);
          if ( v10 < 9 )
          {
            v29 = 0;
            if ( v10 == 8 )
            {
              v29 = v34;
            }
            v21 = *(_QWORD *)(56320 * v14 + v20 + 232LL * v10 + 14816) + ((v16 | (8LL * v29)) << 9);
          }
          else
          {
            v21 = v20 + (((v16 | (8LL * v17)) + 110 * v14) << 9) + 5568;
          }
        }
      }
      else
      {
        v21 = ((unsigned __int64)v16 << 9) + v12 + 8128;
      }
      if ( j != a2 )
      {
        for ( k = 0LL; (unsigned int)k < 0x40; k = (unsigned int)(k + 1) )
        {
          if ( v3 == *(_QWORD *)(v21 + 8 * k) )
          {
            goto LABEL_34;
          }
        }
      }
      v12 = v33;
      v17 = v32;
    }
    v7 = v31;
  }
  *(_QWORD *)(v6 - 0x21FFFFFFFFF0LL) = v7 & v8;
LABEL_34:
  if ( a3 != -1LL && (a3 < qword_140E34B70 || a3 >= qword_140E34B70 + 2048) )
  {
    v23 = *(_QWORD *)(48 * a3 - 0x21FFFFFFFFF0LL);
    v24 = 8LL;
    if ( (v23 & 0x400) == 0 )
    {
      v24 = 0x10000000LL;
    }
    *(_QWORD *)(48 * a3 - 0x21FFFFFFFFF0LL) = v24 | v23;
  }
}
