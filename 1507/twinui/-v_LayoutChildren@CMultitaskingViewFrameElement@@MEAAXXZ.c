/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x180097AF0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180086190 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180097EC4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180097FA0 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::v_LayoutChildren(CMultitaskingViewFrameElement *this)
{
  __int64 v1; // rbx
  __int32 v3; // edx
  __int64 (__fastcall *v4)(__int64, int *, unsigned int, __int64); // rsi
  void (*v5)(CMultitaskingViewFrameElement *__hidden); // rsi
  int v6; // ecx
  int v7; // eax
  CMultitaskingViewElementBase **v8; // rbx
  void (__fastcall *v9)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rsi
  __int64 v10; // rsi
  CMultitaskingViewElementBase **v11; // rbx
  void (__fastcall *v12)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rdi
  __m128i v13; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v14[4]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v15; // [rsp+40h] [rbp-30h] BYREF
  __m128i v16; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 13);
    v13.m128i_i32[0] = *((_DWORD *)this + 12);
    v13.m128i_i32[2] = v13.m128i_i32[0] + 1;
    v13.m128i_i32[1] = v3;
    v13.m128i_i32[3] = v3 + 1;
    v4 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v1 + 24LL);
    if ( v4 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v1, v13.m128i_i32, 0, 0LL);
    else
      v4(v1, v13.m128i_i32, 0, 0LL);
  }
  v5 = *(void (**)(CMultitaskingViewFrameElement *__hidden))(*((_QWORD *)this + 26) + 40LL);
  if ( v5 == CMultitaskingViewFrameElement::RefreshBackground )
    CMultitaskingViewFrameElement::RefreshBackground((CMultitaskingViewFrameElement *)((char *)this + 208));
  else
    ((void (__fastcall *)(char *))v5)((char *)this + 208);
  v6 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v7 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v14[0] = 0;
  v14[1] = 0;
  v8 = (CMultitaskingViewElementBase **)*((_QWORD *)this + 34);
  v14[2] = v6;
  v14[3] = v7;
  if ( v8 )
  {
    v9 = (void (__fastcall *)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))*((_QWORD *)*v8 + 13);
    if ( v9 == CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v8, (const struct Geometry::CRect *)v14);
    else
      v9(v8, (const struct Geometry::CRect *)v14);
  }
  CMultitaskingViewFrameElement::_GetContentLocation(this, &v16, v14);
  v10 = *((_QWORD *)this + 33);
  v15 = v16;
  if ( v10 )
  {
    v13 = v16;
    v13.m128i_i32[1] = _mm_srli_si128(v16, 8).m128i_i32[1] - *((_DWORD *)this + 89);
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 104LL))(v10, &v13);
    v15.m128i_i32[3] = v13.m128i_i32[1] - *((_DWORD *)this + 90);
  }
  v11 = (CMultitaskingViewElementBase **)*((_QWORD *)this + 32);
  if ( v11 )
  {
    v12 = (void (__fastcall *)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))*((_QWORD *)*v11 + 13);
    if ( v12 == CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v11, (const struct Geometry::CRect *)&v15);
    else
      v12(v11, (const struct Geometry::CRect *)&v15);
  }
}
