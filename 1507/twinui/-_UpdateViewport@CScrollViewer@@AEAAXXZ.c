/*
 * XREFs of ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x18009C120 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x18005F5A0 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x180082E00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x18009C250 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x18009CA78 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewer::_UpdateViewport(CScrollViewer *this)
{
  CScrollViewer *v1; // r14
  double (__fastcall *v3)(CScrollViewer *__hidden); // rbx
  _OWORD *(__fastcall *v4)(__int64, __m128i *); // rdi
  __int64 v5; // rax
  _QWORD *(__fastcall *v6)(__int64, __int64 *); // rbx
  _QWORD *AnimationCoordinator; // rax
  int v8; // eax
  char v9; // r15
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, unsigned int *, unsigned int, __int64); // rdi
  _QWORD *(__fastcall *v12)(__int64, __int64 *); // rbx
  _QWORD *v13; // rax
  int v14; // eax
  char v15; // r15
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, int *, unsigned int, __int64); // rdi
  double (__fastcall *v18)(CScrollViewer *__hidden); // rbx
  int v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __m128i v21; // [rsp+40h] [rbp-40h] BYREF
  __m128i v22; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(v20) = 0;
  v1 = (CScrollViewer *)((char *)this + 200);
  v3 = *(double (__fastcall **)(CScrollViewer *__hidden))(*((_QWORD *)this + 25) + 56LL);
  if ( v3 == CScrollViewer::GetViewportPercent )
    CScrollViewer::GetViewportPercent((CScrollViewer *)((char *)this + 200));
  else
    v3((CScrollViewer *)((char *)this + 200));
  v4 = *(_OWORD *(__fastcall **)(__int64, __m128i *))(**((_QWORD **)this + 30) + 32LL);
  if ( (char *)v4 == (char *)CSwitchItemGrid::GetVisibleRect )
    CSwitchItemGrid::GetVisibleRect(*((_QWORD *)this + 30), &v22);
  else
    v4(*((_QWORD *)this + 30), &v22);
  v5 = *(_QWORD *)this;
  LOBYTE(v19) = 1;
  v6 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(v5 + 376);
  if ( v6 == CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator((__int64)this, &v20);
  else
    AnimationCoordinator = v6((__int64)this, &v20);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, CScrollViewer *, __m128i *, int *))(*(_QWORD *)*AnimationCoordinator
                                                                                     + 64LL))(
         *AnimationCoordinator,
         2LL,
         this,
         &v22,
         &v19);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  if ( (_BYTE)v19 )
  {
LABEL_9:
    v9 = 1;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_10:
  v10 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(**((_QWORD **)this + 28) + 40LL);
    if ( v11 == CDCompAbstractThumbnail::SetClip )
      CDCompAbstractThumbnail::SetClip(*((_QWORD *)this + 28), (unsigned int *)&v22, 0, 0LL);
    else
      v11(*((_QWORD *)this + 28), (unsigned int *)&v22, 0, 0LL);
  }
  if ( *((_QWORD *)this + 29) )
  {
    v21 = v22;
    v21.m128i_i32[0] = _mm_cvtsi128_si32(v22) - *((_DWORD *)this + 66);
    v21.m128i_i32[1] = v22.m128i_i32[1] - *((_DWORD *)this + 68);
    v21.m128i_i32[2] = *((_DWORD *)this + 67) + v22.m128i_i32[2];
    v21.m128i_i32[3] = *((_DWORD *)this + 69) + v22.m128i_i32[3];
    v12 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)this + 376LL);
    if ( v12 == CMultitaskingViewElementBase::GetAnimationCoordinator )
      v13 = CMultitaskingViewElementBase::GetAnimationCoordinator((__int64)this, &v20);
    else
      v13 = v12((__int64)this, &v20);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, CScrollViewer *, __m128i *, int *))(*(_QWORD *)*v13 + 56LL))(
            *v13,
            4LL,
            this,
            &v21,
            &v19);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        (const char *)(unsigned int)v14);
    }
    else if ( !(_BYTE)v19 )
    {
      v15 = 0;
      goto LABEL_21;
    }
    v15 = 1;
LABEL_21:
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v15 )
    {
      v17 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(**((_QWORD **)this + 29) + 24LL);
      if ( v17 == CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(*((_QWORD *)this + 29), v21.m128i_i32, 0, 0LL);
      else
        v17(*((_QWORD *)this + 29), v21.m128i_i32, 0, 0LL);
    }
  }
  v18 = *(double (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v1 + 56LL);
  if ( v18 == CScrollViewer::GetViewportPercent )
    CScrollViewer::GetViewportPercent(v1);
  else
    v18(v1);
  ElementHelpers::SendUiaPropertyEvent<double>(this, 30056LL);
  CScrollViewer::_ApplyScroll(this, *((_DWORD *)this + 62), 1);
}
