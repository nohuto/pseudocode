/*
 * XREFs of WfpReinjectTunnelPacketFL
 * Callers:
 *     WfpReinjectTunnelPacket
 * Callees:
 *     IppInspectForwardedPacket
 *     IppInspectInjectForward
 *     memset
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 a1)
{
  unsigned int v2; // r14d
  KIRQL v3; // di
  char v4; // si
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8[16]; // [rsp+30h] [rbp-29h] BYREF

  v2 = 0;
  memset(v8, 0, 0x58uLL);
  v8[0] = *(_QWORD *)(a1 + 136);
  LODWORD(v8[1]) = *(_DWORD *)(a1 + 144);
  BYTE4(v8[1]) = *(_BYTE *)(a1 + 164);
  v8[2] = *(_QWORD *)(a1 + 152);
  LODWORD(v8[3]) = *(_DWORD *)(a1 + 160);
  BYTE4(v8[3]) = *(_BYTE *)(a1 + 165);
  v8[4] = a1 + 166;
  v8[5] = a1 + 52;
  LODWORD(v8[6]) = *(_DWORD *)(a1 + 184);
  v8[7] = *(_QWORD *)a1;
  v8[8] = *(_QWORD *)(a1 + 72);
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
  v5 = IppInspectForwardedPacket(*(_DWORD *)(a1 + 48), v8);
  if ( v5 )
  {
    if ( v5 != 3 )
    {
      v2 = WfpReportSysErrorAsNtStatus(v6, "WfpReinjectTunnelPacketFL", -1073741285);
    }
  }
  else
  {
    IppInspectInjectForward(
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL),
      1,
      *(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v4 )
  {
    WfpLowerIrqlFromDispatchLevel(v3);
  }
  return v2;
}
