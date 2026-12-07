/*
 * XREFs of BiIsEnumerateMatch
 * Callers:
 *     BcdEnumerateObjects
 * Callees:
 *     <none>
 */

bool __fastcall BiIsEnumerateMatch(unsigned int a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  int v8; // edx

  if ( a1 )
  {
    v3 = a1 >> 28;
    if ( v3 != a2 >> 28 )
    {
      return 0;
    }
    v5 = v3 - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 != 1 )
      {
        return (a1 & 0xFFFFFFF) == (a2 & 0xFFFFFFF);
      }
      v7 = a1 & 0xFFFFFFF;
      if ( v7 )
      {
        v8 = a2 & 0xFFFFFFF;
        goto LABEL_16;
      }
    }
    else
    {
      if ( (a1 & 0xF00000) != 0 && ((a1 >> 20) & 0xF) != ((a2 >> 20) & 0xF)
        || (a1 & 0xFFFFF) != 0 && (a1 & 0xFFFFF) != (a2 & 0xFFFFF) )
      {
        return 0;
      }
      v7 = HIBYTE(a1) & 0xF;
      if ( _byteswap_ulong(v7) )
      {
        v8 = HIBYTE(a2) & 0xF;
LABEL_16:
        if ( v7 != v8 )
        {
          return 0;
        }
      }
    }
  }
  return 1;
}
