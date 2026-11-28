/*
 * XREFs of ?IsEnabled@MultitaskingViewTelemetry@@SA_NXZ @ 0x180381678
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 */

_BOOL8 MultitaskingViewTelemetry::IsEnabled(void)
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = MultitaskingViewTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
