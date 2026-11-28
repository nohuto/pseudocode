/*
 * XREFs of TcbEnableOffload @ 0x1C012C2FC
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0047A98 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall TcbEnableOffload(__int64 a1)
{
  KIRQL v2; // al
  char v3; // dl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  v3 = *(_BYTE *)(a1 + 567);
  *(_DWORD *)(a1 + 580) &= ~8u;
  *(_BYTE *)(a1 + 567) = v3 & 0x9F | 0x40;
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v2);
}
