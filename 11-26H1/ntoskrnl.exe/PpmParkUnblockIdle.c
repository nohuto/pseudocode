/*
 * XREFs of PpmParkUnblockIdle
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     memset_0
 *     PpmCheckQueuePhaseActions
 *     RtlCountSetBitsAffinityEx
 */

void PpmParkUnblockIdle()
{
  unsigned __int64 v0; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v2; // rdx
  int v3; // ecx
  __int64 v4; // rsi
  unsigned int v5; // edx
  __int64 v6; // rcx

  if ( PpmIsParkingEnabled )
  {
    v0 = qword_140E0BCF8;
    for ( i = 0; ; v0 = PpmPerfNewUnparkedMask[i + 1] )
    {
      while ( v0 )
      {
        _BitScanForward64(&v2, v0);
        v3 = i << 6;
        v0 &= ~(1LL << v2);
        v4 = *((unsigned int *)qword_140F27D28 + (unsigned int)(unsigned __int8)v2 + v3);
        if ( !*(_BYTE *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + (unsigned int)(unsigned __int8)v2 + v3)) + 35097) )
        {
          v5 = *((_DWORD *)KiGlobalState + v4);
          v6 = v5 >> 6;
          if ( LOWORD(PpmPerfNewUnparkedMask[0]) > (unsigned int)v6 )
          {
            PpmPerfNewUnparkedMask[v6 + 1] &= ~(1LL << (v5 & 0x3F));
          }
        }
      }
      if ( ++i >= (unsigned int)LOWORD(PpmPerfNewUnparkedMask[0]) )
      {
        break;
      }
    }
    if ( (unsigned int)RtlCountSetBitsAffinityEx((unsigned __int16 *)PpmPerfNewUnparkedMask) )
    {
      PpmCheckQueuePhaseActions((struct _KAFFINITY_EX *)PpmPerfNewUnparkedMask, 6);
      PpmPerfNewUnparkedMask[0] = 2097153LL;
      memset_0(&qword_140E0BCF8, 0, 0x100uLL);
    }
  }
}
