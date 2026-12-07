/*
 * XREFs of KiDispatchUserModeEventReflectGPFault
 * Callers:
 *     KiDispatchUserModeEventVector
 *     KiEnterUserModeEvent
 * Callees:
 *     KiConvertFredEventToGp
 */

void __fastcall KiDispatchUserModeEventReflectGPFault()
{
  __int64 v0; // rbp

  KiConvertFredEventToGp(v0 - 128, 1);
  JUMPOUT(0x140C6B276LL);
}
