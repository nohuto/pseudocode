/*
 * XREFs of ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180097EC4
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x180097AF0 (-v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ.c)
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x180097E38 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180396460 (-HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x180396A2C (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 * Callees:
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x18009B75C (-ApplyMargins@RelativeMargins@@QEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

tagRECT *__fastcall CMultitaskingViewFrameElement::_GetContentLocation(__int64 a1, tagRECT *a2, _DWORD *a3)
{
  int v5; // edx
  int v6; // edx
  LONG top; // ecx
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  v9[0] = *a3;
  v9[1] = a3[1];
  v9[2] = a3[2];
  v9[3] = a3[3];
  RelativeMargins::ApplyMargins(a1 + 288, a2, v9);
  v5 = *(_DWORD *)(a1 + 320);
  if ( v5 > 0 && a2->right - a2->left > v5 )
    InflateRect(a2, (v5 + a2->left - a2->right) / 2, 0);
  v6 = *(_DWORD *)(a1 + 324);
  if ( v6 > 0 )
  {
    top = a2->top;
    if ( a2->bottom - top > v6 )
      InflateRect(a2, 0, (v6 + top - a2->bottom) / 2);
  }
  return a2;
}
