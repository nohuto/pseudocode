/*
 * XREFs of KxSwapStacksAndRetireDpcList
 * Callers:
 *     KiSwapStacksAndRetireDpcList
 * Callees:
 *     KiRetireDpcList
 *     KiSwapStacksAndRetireDpcListReturn
 */

void __fastcall KxSwapStacksAndRetireDpcList(struct _KPRCB *a1)
{
  KiRetireDpcList(a1);
  KiSwapStacksAndRetireDpcListReturn();
}
