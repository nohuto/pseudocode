/*
 * XREFs of MiLocateCachedExtent
 * Callers:
 *     MiInitializeCachedExtentWalker
 * Callees:
 *     MiStartingOffset
 */

char *__fastcall MiLocateCachedExtent(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  _DWORD *v5; // r10
  unsigned __int64 v6; // rdi
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r11d

  v4 = MiStartingOffset(a1, *(_QWORD *)(a1 + 8), 0xFFFFFFFF);
  v5 = *(_DWORD **)(a1 + 112);
  if ( v5 )
  {
    v6 = (a2 - v4) >> 12;
    v7 = 0;
    v8 = *v5 - 1;
    while ( v8 >= v7 )
    {
      v9 = (v7 + v8) >> 1;
      v10 = 12LL * v9;
      v11 = v5[v10 + 8];
      if ( (unsigned int)v6 >= v11 )
      {
        if ( (unsigned int)v6 < v11 + v5[v10 + 12] )
        {
          return (char *)v5 + ((v10 * 4) | 8);
        }
        v7 = v9 + 1;
      }
      else
      {
        if ( !v9 )
        {
          return 0LL;
        }
        v8 = v9 - 1;
      }
    }
  }
  return 0LL;
}
