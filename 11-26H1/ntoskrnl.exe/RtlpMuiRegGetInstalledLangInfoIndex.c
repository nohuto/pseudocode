/*
 * XREFs of RtlpMuiRegGetInstalledLangInfoIndex
 * Callers:
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegGetInstalledLangInfoIndex(__int64 a1, int a2, __int16 a3, __int16 *a4)
{
  __int16 i; // dx
  __int64 v6; // rdi
  int v7; // ebx
  __int16 j; // cx
  __int64 v9; // rdx

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      for ( i = 0; i < (int)*(unsigned __int16 *)(a1 + 6); ++i )
      {
        v6 = *(_QWORD *)(a1 + 16);
        if ( *(unsigned __int16 *)(v6 + 28LL * i + 4) == a3 && (*(_WORD *)(v6 + 28LL * i) & 0x1020) == 0x20 )
        {
          if ( a4 )
          {
            *a4 = i;
          }
          return 0LL;
        }
      }
      return 3221225473LL;
    }
    return 3221225485LL;
  }
  if ( a2 == 3 )
  {
    if ( a3 >= 0 )
    {
      v7 = *(unsigned __int16 *)(a1 + 6);
      for ( j = 0; j < v7; ++j )
      {
        v9 = *(_QWORD *)(a1 + 16);
        if ( *(_WORD *)(v9 + 28LL * j + 6) == a3 && (*(_WORD *)(v9 + 28LL * j) & 0x1020) == 0x20 )
        {
          if ( a4 )
          {
            *a4 = j;
          }
          return 0LL;
        }
      }
      return 3221225473LL;
    }
    return 3221225485LL;
  }
  if ( a2 != 2 )
  {
    return 3221225473LL;
  }
  if ( a3 < 0 || a3 >= (unsigned int)*(unsigned __int16 *)(a1 + 6) )
  {
    return 3221225485LL;
  }
  if ( (*(_WORD *)(28LL * a3 + *(_QWORD *)(a1 + 16)) & 0x1020) != 0x20 )
  {
    return 3221225473LL;
  }
  if ( a4 )
  {
    *a4 = a3;
  }
  return 0LL;
}
