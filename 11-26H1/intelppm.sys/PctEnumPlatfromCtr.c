/*
 * XREFs of PctEnumPlatfromCtr
 * Callers:
 *     <none>
 * Callees:
 *     PctPlatformCounterState
 */

__int64 __fastcall PctEnumPlatfromCtr(__int64 a1, int a2)
{
  int v3; // r10d
  __int64 v4; // r11

  if ( a2 >= 5 )
  {
    return 5;
  }
  else
  {
    v3 = 0;
    if ( a2 >= 0 )
    {
      v3 = a2;
    }
    while ( v3 < 5 && (!*(_BYTE *)PctPlatformCounterState(a1, v3) || *((_QWORD *)&unk_140012008 + 6 * v3) != v4) )
    {
      ++v3;
    }
  }
  return (unsigned int)v3;
}
