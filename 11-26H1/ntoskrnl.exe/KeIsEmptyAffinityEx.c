/*
 * XREFs of KeIsEmptyAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsEmptyAffinityEx(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned int v2; // r8d

  v1 = 0;
  v2 = 1;
  while ( v1 < *a1 )
  {
    if ( *(_QWORD *)&a1[4 * v1 + 4] )
    {
      return 0;
    }
    ++v1;
  }
  return v2;
}
