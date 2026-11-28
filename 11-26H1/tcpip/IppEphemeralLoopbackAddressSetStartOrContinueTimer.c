/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140128FD4
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x14001F0F8 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v5; // edx
  int v6; // r8d

  if ( a1[12] < 0x1Eu )
  {
    if ( !a1[8] )
      return;
    v5 = a2 + 60;
    if ( !v5 )
      v5 = 1;
  }
  else
  {
    v5 = 1;
    a1[13] |= 1u;
    if ( a2 != -1 )
      v5 = a2 + 1;
  }
  v6 = a1[10];
  if ( !v6 || (int)(v5 - v6) < 0 )
  {
    a1[10] = v5;
    if ( a3 )
      IppTimerUpdateNextExpirationTick(a2, v5);
  }
}
