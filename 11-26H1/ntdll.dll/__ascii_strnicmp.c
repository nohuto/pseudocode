/*
 * XREFs of __ascii_strnicmp
 * Callers:
 *     _strnicmp
 * Callees:
 *     <none>
 */

__int64 __fastcall _ascii_strnicmp(unsigned __int8 *a1, unsigned __int8 *a2, __int64 a3)
{
  int v5; // r9d
  int v6; // eax
  int v7; // edx
  int v8; // ecx

  if ( !a3 )
  {
    return 0LL;
  }
  do
  {
    v5 = *a1;
    if ( (unsigned __int8)v5 < 0x41u )
    {
      v6 = *a1;
    }
    else
    {
      v6 = v5 + 32;
      if ( (unsigned __int8)v5 > 0x5Au )
      {
        v6 = *a1;
      }
    }
    v7 = *a2;
    if ( (unsigned __int8)v7 < 0x41u )
    {
      v8 = *a2;
    }
    else
    {
      v8 = v7 + 32;
      if ( (unsigned __int8)v7 > 0x5Au )
      {
        v8 = *a2;
      }
    }
    if ( !--a3 )
    {
      break;
    }
    if ( !v6 )
    {
      break;
    }
    ++a1;
    ++a2;
  }
  while ( v6 == v8 );
  return (unsigned int)(v6 - v8);
}
