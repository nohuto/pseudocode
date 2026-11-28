/*
 * XREFs of ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x180396A2C
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x180097E38 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800987C4 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180097EC4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_SetContentThumbnailRects(
        CMultitaskingViewFrameElement *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnail *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __m128i v10; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  CMultitaskingViewFrameElement::_GetContentLocation((__int64)this, (tagRECT *)&v10, (_DWORD *)this + 12);
  v6 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         &v10,
         0LL,
         0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 715LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( a3 )
  {
    v11 = (tagRECT)v10;
    v11.top = _mm_srli_si128(v10, 8).m128i_i32[1] - *((_DWORD *)this + 85);
    v6 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL))(
           a3,
           &v11,
           0LL,
           0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 720LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
