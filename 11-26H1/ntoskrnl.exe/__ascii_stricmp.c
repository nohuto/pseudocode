/*
 * XREFs of __ascii_stricmp
 * Callers:
 *     _stricmp
 * Callees:
 *     <none>
 */

__int64 __fastcall _ascii_stricmp(unsigned __int8 *a1, unsigned __int8 *a2)
{
  int v4; // r8d
  int v5; // eax
  int v6; // edx
  int v7; // ecx

  do
  {
    v4 = *a1;
    if ( (unsigned __int8)v4 < 0x41u )
    {
      v5 = *a1;
    }
    else
    {
      v5 = v4 + 32;
      if ( (unsigned __int8)v4 > 0x5Au )
      {
        v5 = *a1;
      }
    }
    v6 = *a2;
    if ( (unsigned __int8)v6 < 0x41u )
    {
      v7 = *a2;
    }
    else
    {
      v7 = v6 + 32;
      if ( (unsigned __int8)v6 > 0x5Au )
      {
        v7 = *a2;
      }
    }
    if ( !v5 )
    {
      break;
    }
    ++a1;
    ++a2;
  }
  while ( v5 == v7 );
  return (unsigned int)(v5 - v7);
}
