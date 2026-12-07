/*
 * XREFs of GetMonitorRectForDpi
 * Callers:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetClientRect
 *     _GetPointerDeviceRects
 *     _GetWindowPlacement
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     CalcWindowFullScreen
 *     FindBestPos
 *     GetHimetricScaleForMonitor
 *     GetMonitorRect
 *     GetMonitorRectForWindow
 *     GetMonitorTransform
 *     GetScreenRectForDpi
 *     InitializeMonitorInfo
 *     InternalGetRealClientRect
 *     RemapHimetricPointsForMultiMonDigitizers
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxBroadcastMessageEx
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendSizeMessage
 *     xxxSetWindowPlacement
 * Callees:
 *     <none>
 */

__m128i *__fastcall GetMonitorRectForDpi(__m128i *a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  INT v5; // edx
  INT v6; // esi
  INT v7; // ebx
  INT v8; // r15d
  INT v9; // edi
  INT v10; // eax
  INT v11; // r14d
  __m128i v12; // xmm6
  INT v13; // r8d
  INT v14; // ebp
  int v15; // esi
  int v16; // eax
  int v17; // edi
  INT a[2]; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+28h] [rbp-40h]

  v3 = *(_QWORD *)(a2 + 40);
  v5 = *(unsigned __int16 *)(v3 + 62);
  v6 = *(unsigned __int16 *)(v3 + 60);
  *a1 = *(__m128i *)(v3 + 28);
  if ( a3 )
  {
    v7 = v5;
    v8 = a3;
    *(_QWORD *)a = a1->m128i_i64[0];
    v9 = EngMulDiv(a1->m128i_i64[0], a3, v5);
    v10 = EngMulDiv(a[1], v8, v7);
    v11 = v6;
    v12 = *a1;
    v20 = a1->m128i_i64[0];
    v13 = v6;
    v14 = v10;
    v15 = _mm_cvtsi128_si32(*a1);
    v16 = v9 + EngMulDiv(v15 - a1->m128i_i64[0], v8, v13);
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 4));
    a1->m128i_i32[0] = v16;
    a1->m128i_i32[1] = EngMulDiv(v17 - HIDWORD(v20), v8, v11) + v14;
    a1->m128i_i32[2] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) - v15, v8, v11) + a1->m128i_i32[0];
    a1->m128i_i32[3] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v12, 12)) - v17, v8, v11) + a1->m128i_i32[1];
  }
  return a1;
}
