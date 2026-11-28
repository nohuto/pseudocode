/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1400D7BE0
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1400D7BBC (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     IppInspectForwardedPacket @ 0x14008F490 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 a1)
{
  unsigned int v2; // r14d
  KIRQL v3; // di
  char v4; // si
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r9d
  _DWORD **v9[16]; // [rsp+30h] [rbp-29h] BYREF

  v2 = 0;
  memset(v9, 0, 0x58uLL);
  v9[0] = *(_DWORD ***)(a1 + 136);
  LODWORD(v9[1]) = *(_DWORD *)(a1 + 144);
  BYTE4(v9[1]) = *(_BYTE *)(a1 + 164);
  v9[2] = *(_DWORD ***)(a1 + 152);
  LODWORD(v9[3]) = *(_DWORD *)(a1 + 160);
  BYTE4(v9[3]) = *(_BYTE *)(a1 + 165);
  v9[4] = (_DWORD **)(a1 + 166);
  v9[5] = (_DWORD **)(a1 + 52);
  LODWORD(v9[6]) = *(_DWORD *)(a1 + 184);
  v9[7] = *(_DWORD ***)a1;
  v9[8] = *(_DWORD ***)(a1 + 72);
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 0;
    v3 = 0;
  }
  else
  {
    v3 = WfpRaiseIrqlToDispatchLevel();
    v4 = 1;
  }
  v5 = IppInspectForwardedPacket(*(_DWORD *)(a1 + 48), v9);
  if ( v5 )
  {
    if ( v5 != 3 )
      v2 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v7) = 1;
    IppInspectInjectForward(
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL),
      v7,
      *(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v4 )
    WfpLowerIrqlFromDispatchLevel(v3);
  return v2;
}
