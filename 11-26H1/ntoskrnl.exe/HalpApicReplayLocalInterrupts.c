/*
 * XREFs of HalpApicReplayLocalInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     HalpApicReplaySendSelfIpi
 */

__int64 __fastcall HalpApicReplayLocalInterrupts(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned int v6; // ebp
  int v7; // r13d
  unsigned int i; // edi

  v3 = 0LL;
  do
  {
    v4 = *(_DWORD *)(a2 + 4 * v3);
    v5 = *(_DWORD *)(a2 + 4 * v3 + 32);
    v6 = *(_DWORD *)(a2 + 4 * v3 + 64);
    v7 = 32 * v3;
    for ( i = 0; i < 0x20; ++i )
    {
      if ( (v4 & 1) != 0 && (v6 & 1) == 0 )
      {
        HalpApicReplaySendSelfIpi(i + v7);
        if ( (v5 & 1) != 0 )
        {
          HalpApicReplaySendSelfIpi(i + v7);
        }
      }
      v4 >>= 1;
      v5 >>= 1;
      v6 >>= 1;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 8 );
  return 0LL;
}
