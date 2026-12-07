/*
 * XREFs of IsTrustletCreateAttributeWellFormed
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     <none>
 */

bool __fastcall IsTrustletCreateAttributeWellFormed(_QWORD *a1, __int64 a2)
{
  char v2; // bl
  unsigned int v3; // r10d
  __int64 v4; // r8
  unsigned int v5; // r11d
  unsigned int v6; // eax
  __int64 v7; // r9

  if ( a2 != 8 )
  {
    if ( (a2 & 7) != 0 || (unsigned __int64)(a2 - 24) > 0x70 )
    {
      return 0;
    }
    v2 = 0;
    v3 = (unsigned int)(a2 - 8) >> 3;
    v4 = 0LL;
    v5 = 0;
    while ( (unsigned int)v4 < v3 )
    {
      v6 = HIDWORD(a1[v4 + 1]);
      if ( (_BYTE)v6 || v6 >= 0x100 || BYTE3(a1[v4 + 1]) >> 4 )
      {
        return 0;
      }
      v7 = 0LL;
      while ( 1 )
      {
        if ( BYTE2(a1[v4 + 1]) == 20 )
        {
          v2 = 1;
        }
        if ( LODWORD(a1[v4 + 1]) == *(_DWORD *)&(*(&`IsTrustletCreateAttributeWellFormed'::`2'::KnownAttributeTypes)[v7])[0] )
        {
          break;
        }
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= 5 )
        {
          if ( (_DWORD)v7 == 5 )
          {
            return 0;
          }
          break;
        }
      }
      ++v5;
      v4 = (unsigned int)BYTE1(a1[v4 + 1]) + (_DWORD)v4 + 1;
    }
    if ( v5 > 4 || (_DWORD)v4 != v3 )
    {
      return 0;
    }
    if ( !v2 )
    {
      return *a1 != 0LL;
    }
  }
  return 1;
}
