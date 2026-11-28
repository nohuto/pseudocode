/*
 * XREFs of FsLibIsBucketsArrayValid @ 0x1C002473C
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C01ED9A0 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibIsBucketsArrayValid(__int64 *a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // edx
  char v6; // r9
  unsigned int v7; // r10d
  __int64 *v8; // rbx
  char v9; // cl

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( (a2 & 7) == 0 )
      {
        v5 = a2 >> 3;
        if ( v5 < 8 )
        {
          v6 = 1;
          v7 = 1;
          if ( v5 > 1 )
          {
            v8 = a1 + 1;
            while ( *v8 >= 0 && a1[v7 - 1] < *v8 )
            {
              ++v7;
              ++v8;
              if ( v7 >= v5 )
                goto LABEL_13;
            }
            v6 = 0;
          }
LABEL_13:
          v9 = v6;
          if ( *a1 < 0 )
            return 0;
          return v9;
        }
      }
    }
  }
  return v2;
}
