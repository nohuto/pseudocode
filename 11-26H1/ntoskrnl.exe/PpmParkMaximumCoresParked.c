/*
 * XREFs of PpmParkMaximumCoresParked
 * Callers:
 *     PpmCheckMakeupSkippedChecks
 * Callees:
 *     <none>
 */

char PpmParkMaximumCoresParked()
{
  unsigned __int16 v0; // r8
  char i; // r10
  __int64 v3; // r11
  unsigned int j; // r9d

  v0 = 0;
  for ( i = 1; v0 < (unsigned int)PpmParkNumNodes; ++v0 )
  {
    v3 = PpmParkNodes + 1264LL * v0;
    for ( j = 0; j < *(unsigned __int8 *)(v3 + 10); ++j )
    {
      if ( *(_WORD *)(*(_QWORD *)(v3 + 1256) + 624LL * j + 10) > *(_WORD *)(*(_QWORD *)(v3 + 1256) + 624LL * j + 2) )
      {
        i = 0;
        break;
      }
    }
  }
  return i;
}
