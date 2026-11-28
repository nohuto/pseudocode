/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x1C015D110
 * Callers:
 *     IppPathSetTimeout @ 0x1C0057AB0 (IppPathSetTimeout.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0058490 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppPathSetStartOrContinueTimer(int *a1, int a2)
{
  unsigned int v3; // edx
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // r10d
  int v8; // r11d

  v3 = a1[105];
  if ( (unsigned int)a1[84] >= 0x1388 )
    a1[88] |= 1u;
  if ( v3 >= IppMaxPaths || (a1[88] & 1) != 0 )
    v4 = 2;
  else
    v4 = v3 >= IppPathSetGcThreshold;
  if ( a1[107] || v4 == 2 )
  {
    v5 = a2 + 1;
    if ( a2 == -1 )
      v5 = 1;
  }
  else if ( v4 == 1 )
  {
    v5 = a2 + 120;
    if ( a2 == -120 )
      v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 80, v5) )
  {
    if ( v8 )
      IppTimerUpdateNextExpirationTick(v7, v6);
  }
}
