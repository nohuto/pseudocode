/*
 * XREFs of ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 */

void __fastcall KeyboardHosting::TextUIController::StashRequestedRects(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        const struct tagRECT *a3)
{
  __int128 v3; // xmm1
  struct tagRECT v4; // xmm0
  unsigned int *OccludingRectInGlobalCoordinates; // rax
  __int64 v6; // r10
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  v3 = *((_OWORD *)a2 + 9);
  *((struct tagRECT *)a2 + 6) = *a3;
  v4 = *a3;
  v7 = v3;
  v8 = v4;
  OccludingRectInGlobalCoordinates = KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
                                       &v9,
                                       (const struct Windows::Foundation::Rect *)&v8,
                                       (KeyboardHosting *)&v7);
  *(_OWORD *)(v6 + 112) = *(_OWORD *)OccludingRectInGlobalCoordinates;
}
