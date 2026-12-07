/*
 * XREFs of PpmParkParkingAvailable
 * Callers:
 *     PpmCheckReInit
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkRegisterParking
 * Callees:
 *     <none>
 */

unsigned __int8 PpmParkParkingAvailable()
{
  unsigned __int8 v0; // dl
  unsigned int i; // r9d
  __int64 v2; // r8
  unsigned __int16 j; // cx
  unsigned __int16 k; // cx
  unsigned __int8 result; // al
  unsigned int m; // r10d
  unsigned __int16 *v7; // r11
  unsigned __int16 v8; // ax
  unsigned __int16 n; // cx

  if ( PpmParkNumNodes == 1 && KeGetCurrentPrcb()->LogicalProcessorsPerCore == *(unsigned __int16 *)(PpmParkNodes + 8) )
  {
    return 0;
  }
  v0 = 0;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v2 = PpmParkNodes + 1264LL * i;
    if ( *(_WORD *)(v2 + 1136) || *(_WORD *)(v2 + 1140) )
    {
LABEL_15:
      v0 = 1;
      break;
    }
    for ( j = 0; j < *(_WORD *)(v2 + 280); ++j )
    {
      if ( *(_QWORD *)(v2 + 8LL * j + 288) )
      {
        goto LABEL_15;
      }
    }
    for ( k = 0; k < PpmPerfCoreParkingMask.Count; ++k )
    {
      if ( PpmPerfCoreParkingMask.Bitmap[k] )
      {
        goto LABEL_15;
      }
    }
    for ( m = 0; m < *(unsigned __int8 *)(v2 + 10); ++m )
    {
      v7 = (unsigned __int16 *)(*(_QWORD *)(v2 + 1256) + 624LL * m);
      if ( *v7 )
      {
        v8 = v7[2];
        if ( v7[1] < v8 || v8 < *v7 )
        {
          v0 = 1;
          break;
        }
        for ( n = 0; n < v7[144]; ++n )
        {
          if ( *(_QWORD *)&v7[4 * n + 148] )
          {
            v0 = 1;
            break;
          }
        }
      }
    }
  }
  result = v0;
  PpmIsParkingEnabled = v0;
  return result;
}
