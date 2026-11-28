/*
 * XREFs of TcpRetransmitSynTcbSend @ 0x140166764
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 */

void __fastcall TcpRetransmitSynTcbSend(__int64 a1, __int64 a2)
{
  char v2; // dl

  --*(_DWORD *)(a1 + 140);
  v2 = *(_BYTE *)(a1 + 138);
  if ( v2 < 0 && *(_BYTE *)(a1 + 137) > 1u )
  {
    v2 &= ~0x80u;
    *(_BYTE *)(a1 + 138) = v2;
  }
  if ( (v2 & 0x40) != 0
    && ((int)(*(_DWORD *)(a1 + 176) << 8) >> 8 == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 217LL))
    && *(_BYTE *)(a1 + 137) > 1u )
  {
    *(_BYTE *)(a1 + 170) = 0;
    *(_BYTE *)(a1 + 138) = v2 & 0xBF;
  }
  LOBYTE(a2) = 18;
  TcpSynTcbSend((unsigned __int16 *)a1, a2, 2u);
}
