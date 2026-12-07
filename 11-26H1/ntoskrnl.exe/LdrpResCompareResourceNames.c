/*
 * XREFs of LdrpResCompareResourceNames
 * Callers:
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     wcsncmp
 */

__int64 __fastcall LdrpResCompareResourceNames(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        unsigned __int64 a5,
        unsigned int *a6,
        __int16 a7,
        int *a8)
{
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  size_t v16; // rsi
  int v17; // edx
  __int64 v18; // rcx

  if ( a5 && a6 )
  {
    v11 = *a6;
    v12 = 0;
    if ( ((unsigned __int64)a4 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (int)v11 >= 0 )
      {
        *a8 = -1;
        return v12;
      }
      LODWORD(v11) = v11 & 0x7FFFFFFF;
      v13 = (unsigned __int16 *)(v11 + a5);
      if ( (a7 & 0x1000) == 0
        || (unsigned __int64)v13 >= a5
        && (unsigned __int64)(v13 + 2) >= a5
        && (v14 = a3 + (a1 & 0xFFFFFFFFFFFFFFFCuLL), (unsigned __int64)(v13 + 2) <= v14)
        && (v15 = a5 + v11 + 2 * (*v13 + 2LL), v15 >= a5)
        && v15 <= v14 )
      {
        if ( ((unsigned __int64)(v13 + 1) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v16 = *v13;
          v17 = wcsncmp(a4, v13 + 1, v16);
          if ( v17 )
          {
            goto LABEL_19;
          }
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( a4[v18] );
          if ( v18 == v16 )
          {
LABEL_19:
            *a8 = v17;
            return v12;
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (int)v11 >= 0 )
    {
      if ( (a7 & 0x1000) == 0 || (v11 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        *a8 = (_DWORD)a4 - v11;
        return v12;
      }
    }
    else if ( (a7 & 0x1000) == 0 || (v11 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
LABEL_18:
      *a8 = 1;
      return v12;
    }
    return (unsigned int)-1073741701;
  }
  return 3221225485LL;
}
