/*
 * XREFs of ??_GCTrackingTooltip@@QEAAPEAXI@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ??1CTrackingTooltip@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTrackingTooltip *__fastcall CTrackingTooltip::`scalar deleting destructor'(CTrackingTooltip *this)
{
  CTrackingTooltip::~CTrackingTooltip(this);
  operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
