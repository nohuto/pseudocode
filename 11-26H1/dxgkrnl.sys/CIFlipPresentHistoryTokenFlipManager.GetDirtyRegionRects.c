/*
 * XREFs of ?GetDirtyRegionRects@CIFlipPresentHistoryTokenFlipManager@@UEBAPEBUtagRECT@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall CIFlipPresentHistoryTokenFlipManager::GetDirtyRegionRects(
        CIFlipPresentHistoryTokenFlipManager *this)
{
  return *(const struct tagRECT **)(*(_QWORD *)(*((_QWORD *)this + 1) + 80LL) + 16LL);
}
