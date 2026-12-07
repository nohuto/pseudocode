/*
 * XREFs of FindLFNorSFN_U
 * Callers:
 *     GetLongPathNameW
 * Callees:
 *     IsLongName_U
 */

__int64 __fastcall FindLFNorSFN_U(_WORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _WORD *i; // rbx

  while ( 1 )
  {
    while ( 1 )
    {
      if ( !*a1 )
      {
        return 0LL;
      }
      if ( *a1 != 92 && *a1 != 47 )
      {
        break;
      }
      ++a1;
    }
    result = 0LL;
    if ( !*a1 )
    {
      return result;
    }
    for ( i = a1 + 1; *i && *i != 92 && *i != 47; ++i )
    {
      ;
    }
    if ( !(unsigned int)IsLongName_U(a1, i - a1) )
    {
      break;
    }
    result = 0LL;
    if ( !*i )
    {
      return result;
    }
    a1 = i + 1;
  }
  result = 1LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = a1;
      *a3 = i;
    }
  }
  return result;
}
