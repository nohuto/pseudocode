/*
 * XREFs of MiRestrictSystemCodeProtection
 * Callers:
 *     MiProtectLargeKernelHalRange
 *     MiSetSystemCodeProtection
 * Callees:
 *     <none>
 */

__int64 __fastcall MiRestrictSystemCodeProtection(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  unsigned int v4; // edx

  if ( (a1 & 1) != 0 )
  {
    if ( (a1 & 0x800) != 0 )
    {
      LOBYTE(v3) = 6;
      if ( a1 < 0 )
      {
        LOBYTE(v3) = 4;
      }
    }
    else
    {
      LOBYTE(v3) = 3;
      if ( a1 < 0 )
      {
        LOBYTE(v3) = 1;
      }
    }
  }
  else
  {
    v3 = (unsigned __int64)a1 >> 5;
  }
  if ( (v3 & 7) != 0 )
  {
    v4 = a2 & 0xFFFFFFFD;
    if ( (v3 & 2) != 0 )
    {
      v4 = a2;
    }
    if ( (v3 & 4) == 0 && (v4 & 7) != 0 )
    {
      return v4 & 2 | 1;
    }
  }
  else
  {
    return 24;
  }
  return v4;
}
