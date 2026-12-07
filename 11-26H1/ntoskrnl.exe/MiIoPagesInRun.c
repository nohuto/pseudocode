/*
 * XREFs of MiIoPagesInRun
 * Callers:
 *     MiFillSystemPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIoPagesInRun(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // r9

  v3 = 0LL;
  do
  {
    if ( a1 <= qword_140E2DB60 && ((*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      break;
    }
    ++v3;
    if ( !--a2 )
    {
      break;
    }
    ++a1;
  }
  while ( (a1 & 0x1FF) != 0 );
  return v3;
}
