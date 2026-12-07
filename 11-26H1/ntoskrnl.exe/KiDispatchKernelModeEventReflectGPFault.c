/*
 * XREFs of KiDispatchKernelModeEventReflectGPFault
 * Callers:
 *     KiEnterKernelModeEvent
 * Callees:
 *     KiConvertFredEventToGp
 */

void __fastcall KiDispatchKernelModeEventReflectGPFault()
{
  __int64 v0; // rbp

  KiConvertFredEventToGp(v0 - 128, 0);
  JUMPOUT(0x140C6B571LL);
}
