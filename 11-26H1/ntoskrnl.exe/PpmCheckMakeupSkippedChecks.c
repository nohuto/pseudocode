/*
 * XREFs of PpmCheckMakeupSkippedChecks
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PpmEventTraceMakeupPerfCheck
 *     PpmParkCompleteMakeup
 *     PpmParkMaximumCoresParked
 *     PpmPerfCompleteMakeup
 *     PpmPerfMinimumPerfReached
 */

void PpmCheckMakeupSkippedChecks()
{
  unsigned __int64 v0; // rsi
  unsigned __int16 i; // di
  unsigned __int64 v2; // rdx
  __int64 Prcb; // rax
  __int64 v4; // r8
  __int64 *v5; // r10
  __int64 v6; // rax
  unsigned int j; // r9d

  if ( PpmCheckMakeupCount )
  {
    if ( PpmParkMaximumCoresParked() && PpmPerfMinimumPerfReached() )
    {
      v0 = PpmCheckRegistered.Bitmap[0];
      for ( i = 0; ; v0 = PpmCheckRegistered.Bitmap[i] )
      {
        while ( v0 )
        {
          _BitScanForward64(&v2, v0);
          v0 &= ~(1LL << v2);
          Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned int)(unsigned __int8)v2));
          PpmPerfCompleteMakeup(Prcb + 35392);
        }
        if ( ++i >= (unsigned int)PpmCheckRegistered.Count )
        {
          break;
        }
      }
      v4 = PpmPerfDomainHead;
      v5 = &PpmPerfDomainHead;
      while ( (__int64 *)v4 != v5 )
      {
        for ( j = 0; j < *(_DWORD *)(v4 + 296); ++j )
        {
          v6 = *(_QWORD *)(v4 + 312);
          if ( *(_DWORD *)(v6 + 1224LL * j + 16) == 1 )
          {
            PpmPerfCompleteMakeup(*(_QWORD *)(v6 + 1224LL * j));
          }
        }
        v4 = *(_QWORD *)v4;
      }
      PpmParkCompleteMakeup();
      PpmCheckMakeupCount = 0;
    }
    else
    {
      PpmEventTraceMakeupPerfCheck();
      --PpmCheckMakeupCount;
      ++PpmCheckIterations;
      PpmCheckPipelineIndex = 4;
    }
  }
}
