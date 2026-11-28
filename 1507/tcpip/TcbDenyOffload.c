/*
 * XREFs of TcbDenyOffload @ 0x1C012C2B4
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0047A98 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C0124FF8 (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 580) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, a1, -1071443953);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v3);
}
