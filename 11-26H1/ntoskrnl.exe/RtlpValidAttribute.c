/*
 * XREFs of RtlpValidAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     RtlStringCchLengthW
 */

char __fastcall RtlpValidAttribute(const wchar_t **a1)
{
  const wchar_t *v1; // rcx
  __int64 v2; // r10
  __int64 v3; // r11
  unsigned int v4; // r8d
  __int64 v5; // rdx
  unsigned int m; // ecx
  unsigned int k; // ecx
  unsigned int j; // eax
  unsigned int i; // ecx
  size_t pcchLength; // [rsp+30h] [rbp+8h] BYREF

  pcchLength = 0LL;
  if ( !a1 )
  {
    return 0;
  }
  v1 = *a1;
  if ( !v1 )
  {
    return 0;
  }
  if ( RtlStringCchLengthW(v1, 0xFFFFuLL, &pcchLength) < 0 )
  {
    return 0;
  }
  if ( pcchLength == v3 )
  {
    return 0;
  }
  if ( *(_WORD *)(v2 + 10) != (_WORD)v3 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v2 + 12) & 0xFFC0) != 0 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(v2 + 16);
  if ( !v4 )
  {
    return 0;
  }
  v5 = *(_QWORD *)(v2 + 24);
  if ( !v5 )
  {
    return 0;
  }
  if ( *(_WORD *)(v2 + 8) != 1 && *(_WORD *)(v2 + 8) != 2 )
  {
    switch ( *(_WORD *)(v2 + 8) )
    {
      case 3:
        for ( i = v3; i < v4; ++i )
        {
          if ( *(_QWORD *)(v5 + 8LL * i) == v3 )
          {
            return 0;
          }
        }
        return 1;
      case 5:
        for ( j = v3; j < v4; ++j )
        {
          if ( *(_QWORD *)(v5 + 16LL * j) == v3 || *(_DWORD *)(v5 + 16LL * j + 8) == (_DWORD)v3 )
          {
            return 0;
          }
        }
        return 1;
      case 6:
        for ( k = v3; k < v4; ++k )
        {
          if ( *(_QWORD *)(v5 + 8LL * k) > 1uLL )
          {
            return 0;
          }
        }
        return 1;
      case 0x10:
        for ( m = v3; m < v4; ++m )
        {
          if ( *(_QWORD *)(v5 + 16LL * m) == v3 )
          {
            if ( *(_DWORD *)(v5 + 16LL * m + 8) != (_DWORD)v3 )
            {
              return 0;
            }
          }
          else if ( *(_DWORD *)(v5 + 16LL * m + 8) == (_DWORD)v3 )
          {
            return 0;
          }
        }
        return 1;
    }
    return 0;
  }
  return 1;
}
