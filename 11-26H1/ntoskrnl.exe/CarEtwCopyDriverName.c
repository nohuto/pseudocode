/*
 * XREFs of CarEtwCopyDriverName
 * Callers:
 *     CarGetDriverInfoFromDriverName
 *     CarInitializeTelemetryData
 * Callees:
 *     <none>
 */

__int64 __fastcall CarEtwCopyDriverName(_WORD *a1, _WORD *a2, unsigned __int64 a3)
{
  _WORD *v4; // rdi
  unsigned __int64 i; // rcx

  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( a2 )
  {
    do
    {
      *a1++ = *a2;
      --a3;
      if ( !*a2 )
      {
        break;
      }
      ++a2;
    }
    while ( a3 > 1 );
    if ( a3 )
    {
      v4 = a1;
      for ( i = a3; i; --i )
      {
        *v4++ = 0;
      }
    }
    return 0LL;
  }
  else
  {
    *a1 = 0;
    return 3221225712LL;
  }
}
