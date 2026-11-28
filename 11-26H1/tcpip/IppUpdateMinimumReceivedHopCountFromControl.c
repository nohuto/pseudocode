/*
 * XREFs of IppUpdateMinimumReceivedHopCountFromControl @ 0x1400D9240
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 */

void __fastcall IppUpdateMinimumReceivedHopCountFromControl(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // r9
  unsigned __int8 v5; // di
  unsigned __int8 v6; // r11

  if ( *(_DWORD *)(a3 + 256) == 1 )
  {
    v4 = *(_DWORD **)(a3 + 216);
    v5 = *(_BYTE *)(a2 + 451);
    v6 = *(_BYTE *)(*((unsigned __int8 *)&unk_14022CD55 + 18 * (*(_WORD *)(a1 + 28) & 1)) + *(_QWORD *)(a3 + 280)) & 0x1F;
    if ( v6 < v5 )
    {
      if ( v6 )
      {
        if ( *v4 != 1634496585
          || !HasPrefix(*(_BYTE **)(a3 + 264), *(_BYTE **)(a3 + 248), v4[47])
          || (v6 = 31, v5 > 0x1Fu) )
        {
          *(_BYTE *)(a2 + 451) = v6;
        }
      }
    }
  }
}
