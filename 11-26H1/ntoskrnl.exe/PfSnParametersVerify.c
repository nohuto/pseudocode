/*
 * XREFs of PfSnParametersVerify
 * Callers:
 *     PfSnParametersRead
 * Callees:
 *     towupper
 */

__int64 __fastcall PfSnParametersVerify(_DWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // esi
  unsigned int i; // edi
  wint_t v5; // cx
  int j; // ecx

  v2 = 0;
  v3 = -1073741811;
  while ( v2 < 0x30 )
  {
    if ( !*((_WORD *)a1 + v2 + 24) )
    {
      for ( i = 0; i < 0x80; ++i )
      {
        v5 = *((_WORD *)a1 + i + 72);
        if ( !v5 )
        {
          for ( j = 0; j < 2; ++j )
          {
            if ( a1[j] > 2u
              || a1[4 * j + 2] > 0x100000u
              || a1[4 * j + 3] > 0x4000u
              || (unsigned __int64)(*(_QWORD *)&a1[4 * j + 4] + 6000000000LL) > 0x165A0BBFFLL )
            {
              return v3;
            }
          }
          if ( a1[10] <= 0x1000u && a1[11] <= 0x1000u && a1[100] < 0x20u && (unsigned int)(a1[101] - 1) <= 9 )
          {
            return 0;
          }
          return v3;
        }
        if ( towupper(v5) != *((_WORD *)a1 + i + 72) )
        {
          return v3;
        }
      }
      return v3;
    }
    ++v2;
  }
  return v3;
}
