/*
 * XREFs of HalpIvtCheckIdPathMatch
 * Callers:
 *     IvtCheckForReservedRegion
 *     IvtIommuFindDevice
 * Callees:
 *     <none>
 */

char __fastcall HalpIvtCheckIdPathMatch(__int64 a1, char *a2)
{
  char v2; // bl
  char v4; // dl
  unsigned int v5; // r9d
  unsigned int v6; // eax
  __int64 i; // r8

  v2 = 0;
  if ( *(_DWORD *)a1 == 1 )
  {
    v4 = *a2;
    if ( (unsigned __int8)(v4 - 1) <= 1u && *(_BYTE *)(a1 + 11) == a2[5] )
    {
      v5 = *(unsigned __int16 *)(a1 + 14);
      v6 = ((unsigned int)(unsigned __int8)a2[1] - 6) >> 1;
      if ( v4 != 1 || v5 == v6 )
      {
        if ( v5 >= v6 )
        {
          v5 = ((unsigned int)(unsigned __int8)a2[1] - 6) >> 1;
        }
        else if ( v4 == 2 )
        {
          return v2;
        }
        for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
        {
          if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2 * i) != *(_WORD *)&a2[2 * i + 6] )
          {
            return v2;
          }
        }
        return 1;
      }
    }
  }
  return v2;
}
