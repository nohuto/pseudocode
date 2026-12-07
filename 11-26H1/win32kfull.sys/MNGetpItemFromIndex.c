/*
 * XREFs of MNGetpItemFromIndex
 * Callers:
 *     ?MNItemHitTest@@YAIPEAUtagMENU@@PEAUtagWND@@UtagPOINT@@@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     _ServerFixupMenuDC
 *     MNEraseBackground
 *     MNGetpItem
 *     xxxDrawMenuBarUnderlines
 *     xxxMenuDraw
 *     xxxMNChar
 *     xxxMNCompute
 *     xxxMNDrawFullNC
 *     xxxMNInvertItem
 *     xxxMNOpenHierarchy
 *     xxxMNSetGapState
 *     xxxMNSetTop
 *     xxxMNUpdateDraggingInfo
 *     xxxMNUpdateShownMenu
 *     xxxSetMenuInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall MNGetpItemFromIndex(__int64 a1, unsigned int a2)
{
  if ( a2 == -1 || a2 >= *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)(a1 + 88) + 96LL * (int)a2;
  }
}
