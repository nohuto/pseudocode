/*
 * XREFs of ?HasActiveInk@CSuperWetInkManager@@QEBA_NXZ
 * Callers:
 *     ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CSuperWetInkManager::HasActiveInk(CSuperWetInkManager *this)
{
  __int64 i; // rdx

  if ( *(_QWORD *)this )
  {
    return 1;
  }
  for ( i = *((_QWORD *)this + 4); i != *((_QWORD *)this + 5); i += 104LL )
  {
    if ( *((_QWORD *)g_pComposition + 115) - *(_QWORD *)(i + 88) < 0xAuLL )
    {
      return 1;
    }
  }
  return 0;
}
