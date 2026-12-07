/*
 * XREFs of PspSanitizeResourceLimits
 * Callers:
 *     PsInitializeQuotaSystem
 *     PspReadUserQuotaLimits
 * Callees:
 *     <none>
 */

__int64 __fastcall PspSanitizeResourceLimits(unsigned int *a1, int a2)
{
  int i; // r9d
  char v4; // al
  unsigned int v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // eax

  for ( i = 0; i < 4; ++i )
  {
    v4 = PspResourceFlags[8 * i];
    if ( (v4 & 2) != 0 )
    {
      v5 = a1[i];
      if ( (v5 & 0x7F) - 1 > 0x63 || v5 >= 0x80 )
      {
        if ( !a2 )
        {
          return 3221225485LL;
        }
        a1[i] = v5 & 0xFFFFFF80 | 0x64;
      }
    }
    else if ( (v4 & 1) != 0 && !a1[i] )
    {
      a1[i] = -1;
    }
  }
  v6 = *a1;
  if ( *a1 != -1 )
  {
    if ( v6 >= 0xFFF )
    {
      if ( !a2 )
      {
        return 3221225485LL;
      }
      *a1 = -1;
    }
    else
    {
      *a1 = v6 << 20;
    }
  }
  v7 = a1[1];
  if ( v7 == -1 )
  {
    return 0LL;
  }
  if ( v7 < 0xFFF )
  {
    a1[1] = v7 << 20;
    return 0LL;
  }
  if ( a2 )
  {
    a1[1] = -1;
    return 0LL;
  }
  return 3221225485LL;
}
