/*
 * XREFs of MiDecommitPagesCoalesce
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDecommitPagesCoalesce(_WORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v4; // rbp
  unsigned int v5; // r14d
  unsigned int v6; // esi
  int v9; // r9d
  ULONG_PTR v10; // r8
  __int64 v11; // rbx
  int v13; // r10d
  char *v14; // r11
  __int64 v15; // rcx
  char v16; // r10
  int i; // edx
  int v18; // edi

  v3 = -1LL;
  v4 = -1LL;
  v5 = a3 + 16;
  v6 = a3;
  v9 = -1;
  while ( v6 < v5 )
  {
    v10 = (*(_QWORD *)(a2 + 8LL * v6 + 12384) >> 12) & 0xFFFFFFFFFFLL;
    if ( v10 > qword_140E2DB60 )
    {
      return 0LL;
    }
    v11 = 48 * v10;
    if ( (*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 || v10 != v3 && v3 != -1 )
    {
      return 0LL;
    }
    if ( (unsigned __int16)*(_DWORD *)(v11 - 0x21FFFFFFFFE0LL) != 1 )
    {
      return 0LL;
    }
    v13 = dword_140E2DA44;
    if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
      || (v14 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v10 < *(_QWORD *)v14)
      || dword_140E2DA40 != dword_140E2DA44 && v10 >= *((_QWORD *)v14 + 2) )
    {
      for ( i = 0; ; i = v18 + 1 )
      {
        while ( 1 )
        {
          if ( v13 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, 0LL, 0LL);
          }
          v18 = (i + v13) >> 1;
          v14 = (char *)qword_140E2DAA0 + 16 * v18;
          if ( v10 >= *(_QWORD *)v14 )
          {
            break;
          }
          if ( !v18 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, (ULONG_PTR)v14, 0LL);
          }
          v13 = v18 - 1;
        }
        if ( v18 == dword_140E2DA44 || v10 < *((_QWORD *)v14 + 2) )
        {
          break;
        }
      }
      dword_140E2DA40 = (i + v13) >> 1;
    }
    if ( v9 == -1 )
    {
      v9 = *((_DWORD *)v14 + 2);
    }
    else if ( *((_DWORD *)v14 + 2) != v9 )
    {
      return 0LL;
    }
    v15 = v11 - 0x220000000000LL;
    if ( v4 == -1 )
    {
      v4 = *(_QWORD *)(v11 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL;
    }
    else if ( (*(_QWORD *)(v11 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) != v4 )
    {
      return 0LL;
    }
    if ( *(__int64 *)(v15 + 40) < 0 )
    {
      return 0LL;
    }
    if ( byte_140E3C0E6 )
    {
      v16 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v11 / 48) >> 9));
      if ( v16 )
      {
        if ( v16 != 10 )
        {
          return 0LL;
        }
      }
    }
    if ( ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FF) != *a1 )
    {
      return 0LL;
    }
    v3 = v10 + 1;
    ++v6;
  }
  return 1LL;
}
