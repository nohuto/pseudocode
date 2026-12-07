/*
 * XREFs of ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?GetCurrentTextSelectionRect@TouchKeyboardExperienceManager2@@UEAAJPEAUtagRECT@@@Z
 *     ?GetCurrentTextSelectionRect@TouchKeyboardExperienceManager@@UEAAJPEAUtagRECT@@@Z
 *     ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
        KeyboardHosting::TabTipAdapter *this,
        struct tagRECT *a2)
{
  bool IsRectNull; // al
  __int64 v3; // r9
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  _DWORD *v7; // r10
  __int64 result; // rax

  IsRectNull = KeyboardHosting::IsRectNull(
                 (KeyboardHosting::TabTipAdapter *)((char *)this + 912),
                 (const struct Windows::Foundation::Rect *)a2);
  v4 = *(float *)(v3 + 16 * (!IsRectNull + 56LL) + 4);
  v5 = *(float *)(v3 + 16 * (!IsRectNull + 56LL)) + *(float *)(v3 + 16 * (!IsRectNull + 56LL) + 8);
  v6 = v4 + *(float *)(v3 + 16 * (!IsRectNull + 56LL) + 12);
  *v7 = (int)*(float *)(v3 + 16 * (!IsRectNull + 56LL));
  v7[1] = (int)v4;
  result = 0LL;
  v7[2] = (int)v5;
  v7[3] = (int)v6;
  return result;
}
