/*
 * XREFs of ??1CLivePreviewTimeline@@UEAA@XZ
 * Callers:
 *     ??_ECLivePreviewTimeline@@UEAAPEAXI@Z
 * Callees:
 *     ??1CTimelineBase@@UEAA@XZ
 */

void __fastcall CLivePreviewTimeline::~CLivePreviewTimeline(CLivePreviewTimeline *this)
{
  *(_QWORD *)this = &CLivePreviewTimeline::`vftable';
  CTimelineBase::~CTimelineBase(this);
}
