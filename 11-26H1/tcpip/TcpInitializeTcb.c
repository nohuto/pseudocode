/*
 * XREFs of TcpInitializeTcb @ 0x140164D0C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

int __fastcall TcpInitializeTcb(PKSPIN_LOCK SpinLock)
{
  int v2; // ecx
  __int16 v3; // cx
  __int16 v4; // dx
  char v5; // al
  __int16 v6; // cx
  int result; // eax

  memset(SpinLock, 0, 0x4B8uLL);
  *((_DWORD *)SpinLock + 125) = 3;
  SpinLock[1] = 1LL;
  KeInitializeSpinLock(SpinLock);
  v2 = *((_DWORD *)SpinLock + 189);
  *((_DWORD *)SpinLock + 31) |= 1u;
  SpinLock[77] = (KSPIN_LOCK)(SpinLock + 74);
  *((_DWORD *)SpinLock + 189) = TcpGlobalDefaultTemplate & 0xFFFFFF | v2 & 0xFF000000;
  KeQuerySystemTimePrecise(SpinLock + 109);
  KeQuerySystemTimePrecise(SpinLock + 111);
  v3 = *((_WORD *)SpinLock + 402);
  *((_DWORD *)SpinLock + 31) &= 0xFFF3FFFF;
  v3 |= 1u;
  v4 = v3 ^ ((_WORD)TcpBatchOptimizationEnabled << 11);
  SpinLock[127] = 0LL;
  SpinLock[128] = 0LL;
  *((_DWORD *)SpinLock + 287) = -1;
  SpinLock[130] = (KSPIN_LOCK)(SpinLock + 129);
  SpinLock[129] = (KSPIN_LOCK)(SpinLock + 129);
  *((_WORD *)SpinLock + 494) = 1;
  v5 = TcpFlowLabelRefresh;
  v6 = v3 ^ v4 & 0x800 ^ (v3 ^ v4 & 0x800 ^ ((_WORD)TcpFlowLabelRefresh << 12)) & 0x1000;
  *((_WORD *)SpinLock + 402) = v6;
  if ( (v5 & 1) != 0 )
    *((_WORD *)SpinLock + 402) = v6 ^ (v6 ^ ((_WORD)TcpFlowLabelRefreshOnSynRexmit << 13)) & 0x2000;
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 7,
    1uLL);
  result = SpinLock[101] & 0xF1FFFFFF | 0x2000000;
  *((_DWORD *)SpinLock + 202) = result;
  return result;
}
