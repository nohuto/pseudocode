/*
 * XREFs of WerpPathTail
 * Callers:
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     <none>
 */

_WORD *__fastcall WerpPathTail(unsigned __int64 a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rcx
  _WORD *v4; // rdx

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a1 + 2 * v2) );
  v3 = (_WORD *)(a1 + 2 * v2);
  do
  {
    v4 = v3;
    if ( (unsigned __int64)v3 <= a1 )
    {
      break;
    }
    if ( *--v3 == 58 )
    {
      break;
    }
  }
  while ( *v3 != 92 && *v3 != 47 );
  return v4;
}
