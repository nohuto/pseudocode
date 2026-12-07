/*
 * XREFs of ?pop_back@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAA@XZ
 *     ?ConnectSprite@CTouchDragVisual@@AEAAJPEAUTrailPoint@1@@Z
 *     ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callees:
 *     ??1TrailPoint@CTouchDragVisual@@QEAA@XZ
 */

void __fastcall std::deque<CTouchDragVisual::TrailPoint>::pop_back(_QWORD *a1)
{
  CTouchDragVisual::TrailPoint::~TrailPoint(*(CTouchDragVisual::TrailPoint **)(a1[1]
                                                                             + 8
                                                                             * ((a1[2] - 1LL) & (a1[3] - 1LL + a1[4]))));
  if ( a1[4]-- == 1LL )
  {
    a1[3] = 0LL;
  }
}
