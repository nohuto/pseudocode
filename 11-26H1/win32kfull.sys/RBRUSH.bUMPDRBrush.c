/*
 * XREFs of ?bUMPDRBrush@RBRUSH@@QEAAHHH@Z
 * Callers:
 *     ?BRUSHOBJ_pvAllocRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RBRUSH::bUMPDRBrush(RBRUSH *this)
{
  unsigned int v2; // [rsp+50h] [rbp+18h] BYREF

  v2 = 1;
  GreProbeAndWriteToUntrustedVa((__int64)this + 12, 4LL, (__int64)&v2, 4LL, 1LL);
  return v2;
}
