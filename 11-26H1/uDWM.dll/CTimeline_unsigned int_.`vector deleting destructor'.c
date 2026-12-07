/*
 * XREFs of ??_E?$CTimeline@I@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimelineBase@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CTimelineBase *__fastcall CTimeline<unsigned int>::`vector deleting destructor'(CTimelineBase *lpMem, char a2)
{
  CTimelineBase::~CTimelineBase(lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(lpMem, (const struct CSecondaryWindowRepresentation *)0x78);
    }
    else
    {
      DefaultHeap::Free(lpMem);
    }
  }
  return lpMem;
}
