/*
 * XREFs of KiGetTrapFrameApxStateLength
 * Callers:
 *     KiInitializeContextThread
 *     PspFreeUserFiberShadowStack
 *     PspGetSetContextInternal
 *     PspInitializeThunkContext
 * Callees:
 *     RtlGetEnabledExtendedFeatures
 */

__int64 KiGetTrapFrameApxStateLength()
{
  return RtlGetEnabledExtendedFeatures(0x80000uLL) != 0 ? 0x70 : 0;
}
