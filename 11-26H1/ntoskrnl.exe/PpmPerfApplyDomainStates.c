/*
 * XREFs of PpmPerfApplyDomainStates
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfApplyDomainState
 */

void PpmPerfApplyDomainStates()
{
  __int64 i; // r9
  __int64 n; // rbx
  unsigned __int16 Count; // r10
  struct _KAFFINITY_EX *v3; // r11
  unsigned __int16 v4; // bx
  unsigned __int16 j; // r8
  __int64 k; // r8
  unsigned __int16 v7; // r10
  struct _KAFFINITY_EX *v8; // r11
  unsigned __int16 v9; // bx
  unsigned __int16 m; // r9

  if ( PpmPerfArtificialDomainEnabled )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_BYTE *)(i + 1445) )
      {
        Count = PpmPerfNewCoreParkingMask.Count;
        v3 = (struct _KAFFINITY_EX *)(i + 24);
        if ( *(_WORD *)(i + 24) >= PpmPerfNewCoreParkingMask.Count )
        {
          v4 = PpmPerfNewCoreParkingMask.Count;
          Count = *(_WORD *)(i + 24);
        }
        else
        {
          v4 = *(_WORD *)(i + 24);
          v3 = &PpmPerfNewCoreParkingMask;
        }
        for ( j = 0; j < v4; ++j )
        {
          if ( (PpmPerfNewCoreParkingMask.Bitmap[j] & *(_QWORD *)(i + 8LL * j + 32)) != *(_QWORD *)(i + 8LL * j + 32) )
          {
LABEL_25:
            for ( k = PpmPerfDomainHead; (__int64 *)k != &PpmPerfDomainHead; k = *(_QWORD *)k )
            {
              v7 = PpmPerfNewCoreParkingMask.Count;
              v8 = (struct _KAFFINITY_EX *)(k + 24);
              if ( *(_WORD *)(k + 24) >= PpmPerfNewCoreParkingMask.Count )
              {
                v9 = PpmPerfNewCoreParkingMask.Count;
                v7 = *(_WORD *)(k + 24);
              }
              else
              {
                v9 = *(_WORD *)(k + 24);
                v8 = &PpmPerfNewCoreParkingMask;
              }
              for ( m = 0; m < v9; ++m )
              {
                if ( (PpmPerfNewCoreParkingMask.Bitmap[m] & *(_QWORD *)(k + 8LL * m + 32)) != *(_QWORD *)(k + 8LL * m + 32) )
                {
LABEL_37:
                  *(_BYTE *)(k + 1445) = 1;
                  goto LABEL_28;
                }
              }
              if ( v8 != &PpmPerfNewCoreParkingMask )
              {
                while ( m < v7 )
                {
                  if ( *(_QWORD *)(k + 8LL * m + 32) )
                  {
                    goto LABEL_37;
                  }
                  ++m;
                }
              }
LABEL_28:
              ;
            }
            goto LABEL_6;
          }
        }
        if ( v3 != &PpmPerfNewCoreParkingMask )
        {
          while ( j < Count )
          {
            if ( *(_QWORD *)(i + 8LL * j + 32) )
            {
              goto LABEL_25;
            }
            ++j;
          }
        }
      }
    }
  }
LABEL_6:
  for ( n = PpmPerfDomainHead; (__int64 *)n != &PpmPerfDomainHead; n = *(_QWORD *)n )
  {
    if ( *(_BYTE *)(n + 1445) )
    {
      if ( PpmPerfApplyDomainState(n) )
      {
        *(_BYTE *)(n + 1446) = 1;
      }
      *(_BYTE *)(n + 1445) = 0;
    }
  }
}
