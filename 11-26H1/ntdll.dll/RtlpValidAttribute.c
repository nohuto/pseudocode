/*
 * XREFs of RtlpValidAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     RtlStringCchLengthW
 */

char __fastcall RtlpValidAttribute(_WORD **a1)
{
  _WORD *v2; // rcx
  __int64 v3; // r10
  __int64 v4; // r11
  unsigned int v5; // r8d
  __int64 v6; // rdx
  unsigned int m; // ecx
  __int64 v8; // r9
  unsigned int k; // ecx
  unsigned int j; // eax
  unsigned int i; // ecx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( !a1 )
  {
    return 0;
  }
  v2 = *a1;
  if ( !v2 )
  {
    return 0;
  }
  if ( (int)RtlStringCchLengthW(v2, 0xFFFFuLL, &v12) < 0 || v12 == v4 )
  {
    return 0;
  }
  if ( *(_WORD *)(v3 + 10) != (_WORD)v4 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v3 + 12) & 0xFFC0) != 0 )
  {
    return 0;
  }
  v5 = *(_DWORD *)(v3 + 16);
  if ( !v5 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(v3 + 24);
  if ( !v6 )
  {
    return 0;
  }
  if ( *(_WORD *)(v3 + 8) != 1 && *(_WORD *)(v3 + 8) != 2 )
  {
    switch ( *(_WORD *)(v3 + 8) )
    {
      case 3:
        for ( i = v4; i < v5; ++i )
        {
          if ( *(_QWORD *)(v6 + 8LL * i) == v4 )
          {
            return 0;
          }
        }
        break;
      case 5:
        for ( j = v4; j < v5; ++j )
        {
          if ( *(_QWORD *)(v6 + 16LL * j) == v4 || *(_DWORD *)(v6 + 16LL * j + 8) == (_DWORD)v4 )
          {
            return 0;
          }
        }
        break;
      case 6:
        for ( k = v4; k < v5; ++k )
        {
          if ( *(_QWORD *)(v6 + 8LL * k) >= 2uLL )
          {
            return 0;
          }
        }
        break;
      case 0x10:
        for ( m = v4; m < v5; ++m )
        {
          v8 = v6 + 16LL * m;
          if ( *(_QWORD *)v8 )
          {
            if ( *(_DWORD *)(v8 + 8) == (_DWORD)v4 )
            {
              return 0;
            }
          }
          else if ( *(_DWORD *)(v8 + 8) != (_DWORD)v4 )
          {
            return 0;
          }
        }
        break;
      default:
        return 0;
    }
  }
  return 1;
}
