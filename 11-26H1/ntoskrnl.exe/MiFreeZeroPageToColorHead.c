/*
 * XREFs of MiFreeZeroPageToColorHead
 * Callers:
 *     MiBeginPageAccessor
 *     MiFreeListPageContentsChanged
 *     MiPageFreeToZero
 * Callees:
 *     MI_PAGE_TO_FULL_COLOR
 */

__int64 __fastcall MiFreeZeroPageToColorHead(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v1; // rbx
  int v2; // r8d
  __int64 v3; // r11
  char *v4; // r10
  __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // r8
  int i; // r9d
  int v11; // edi

  v1 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v2 = dword_140E2DA44;
  v3 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v1 + 40) >> 43) & 0x3FFLL));
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v4 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v4)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v4 + 2) )
  {
    for ( i = 0; ; i = v11 + 1 )
    {
      while ( 1 )
      {
        if ( v2 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v11 = (i + v2) >> 1;
        v4 = (char *)qword_140E2DAA0 + 16 * v11;
        if ( BugCheckParameter2 >= *(_QWORD *)v4 )
        {
          break;
        }
        if ( !v11 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)v4, 0LL);
        }
        v2 = v11 - 1;
      }
      if ( v11 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v4 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v2) >> 1;
  }
  v5 = *(_QWORD *)(v3 + 16) + 56320LL * *((unsigned int *)v4 + 2);
  v6 = (*(_DWORD *)(v1 + 32) >> 22) & 3;
  v7 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2);
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v8 = (v7 >> 8) & 1;
  }
  else
  {
    v8 = 0LL;
  }
  return *(_QWORD *)(v5
                   + 8
                   * (v6
                    + ((unsigned __int64)(HIWORD(v7) & 3) << 7)
                    + 3 * (v8 + 2 * ((*(_BYTE *)(v1 + 34) & 7) + 2LL * ((v7 >> 15) & 1))))
                   + 800)
       + 88LL * ((unsigned __int8)v7 % (unsigned int)dword_140E2DB40[HIWORD(v7) & 3]);
}
