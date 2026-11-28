/*
 * XREFs of ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180087980 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x180093520 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180093570 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180093A70 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGlyphButtonElement::v_LayoutChildren(CGlyphButtonElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rdi
  __int64 (__fastcall *v4)(CSwitchThumbnailFactory *); // rdi
  int v5; // edx
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, CGlyphButtonElement **, _QWORD, _QWORD); // rsi
  int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // r12
  __int64 v12; // r14
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64, __int64, unsigned __int64, __int64, GUID *, char *); // rdi
  int CustomPaintThumbnail; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64, unsigned __int64 *); // r14
  int v20; // eax
  __int64 v21; // rdx
  bool (__fastcall *v22)(CSwitchItemElement *__hidden); // r14
  void (__fastcall *v23)(_QWORD, __int64, _QWORD, _QWORD); // r14
  unsigned __int64 v24; // r14
  __int64 v25; // rdi
  void (__fastcall *v26)(_QWORD, __int64 *, _QWORD, _QWORD); // rsi
  void (__fastcall *v27)(CSwitchThumbnailFactory *__hidden, bool); // rdi
  __int64 (__fastcall *v28)(CSwitchThumbnailFactory *); // rdi
  __int64 v29; // r14
  unsigned __int64 v30; // [rsp+30h] [rbp-30h] BYREF
  CGlyphButtonElement *v31; // [rsp+38h] [rbp-28h] BYREF
  int v32; // [rsp+40h] [rbp-20h]
  int v33; // [rsp+44h] [rbp-1Ch]
  __int64 v34; // [rsp+48h] [rbp-18h] BYREF
  int v35; // [rsp+50h] [rbp-10h]
  int v36; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 45);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 45));
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v1, &GUID_NULL);
    else
      v3(v1, &GUID_NULL);
    v4 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v4(v1);
  }
  v5 = *((_DWORD *)this + 13);
  v6 = *((_QWORD *)this + 10);
  LODWORD(v31) = *((_DWORD *)this + 12);
  v32 = (_DWORD)v31 + 1;
  HIDWORD(v31) = v5;
  v33 = v5 + 1;
  v7 = *(void (__fastcall **)(__int64, CGlyphButtonElement **, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v7 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v6, &v31, 0LL, 0LL);
  else
    v7(v6, &v31, 0LL, 0LL);
  v8 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v9 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v30 = __PAIR64__(v9, v8);
  v34 = 0LL;
  v35 = v8;
  v36 = v9;
  if ( *((_QWORD *)this + 48) != __PAIR64__(v9, v8) )
  {
    v10 = v30;
    v11 = (_QWORD *)((char *)this + 376);
    v12 = *((_QWORD *)this + 47);
    if ( v12 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = *v11;
    v14 = *((_QWORD *)this + 45);
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v15 = *((_QWORD *)this + 10);
    v16 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, __int64, GUID *, char *))(*(_QWORD *)v14 + 64LL);
    if ( (char *)v16 == (char *)CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
      CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                               v14,
                               v15,
                               v10,
                               1LL,
                               &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (char *)this + 376);
    else
      CustomPaintThumbnail = v16(v14, v15, v10, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 376);
    if ( CustomPaintThumbnail >= 0 )
    {
      if ( !*v11 )
      {
LABEL_27:
        *((_QWORD *)this + 48) = v10;
        goto LABEL_28;
      }
      v18 = *((_QWORD *)this + 46);
      v30 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v18 + 24LL);
      if ( v19 == WeakReference::CWeakReference<CSwitchItemElement>::Get )
        v20 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
                v18,
                (__int64)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
                &v30);
      else
        v20 = v19(v18, (__int64)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v30);
      if ( v20 < 0 )
      {
LABEL_25:
        v24 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        goto LABEL_27;
      }
      if ( (*((_BYTE *)this + 348) & 1) == 0 )
      {
        v22 = *(bool (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v30 + 32LL);
        if ( v22 == CSwitchItemElement::IsHotTracked )
        {
          if ( *(_DWORD *)(v30 - 128) != 1 )
            goto LABEL_23;
        }
        else if ( !v22((CSwitchItemElement *)v30) )
        {
LABEL_23:
          v23 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v11 + 32LL);
          if ( (char *)v23 == (char *)CDCompAbstractThumbnail::SetOpacity )
            CDCompAbstractThumbnail::SetOpacity(*v11, v21, 0LL, 0LL);
          else
            v23(*v11, v21, 0LL, 0LL);
          goto LABEL_25;
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v11 + 32LL))(*v11, v21, 0LL, 0LL);
      v29 = *v11;
      v31 = this;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), CGlyphButtonElement **))(*(_QWORD *)v29 + 80LL))(
        v29,
        LambdaCustomPaintProc<_lambda_caeaf07e2077aeef7962ff3a264dcec9_,ID2D1DeviceContext *>,
        &v31);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      (const char *)(unsigned int)CustomPaintThumbnail);
  }
LABEL_28:
  v25 = *((_QWORD *)this + 47);
  if ( v25 )
  {
    v26 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v25 + 24LL);
    if ( (char *)v26 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(*((_QWORD *)this + 47), &v34, 0LL, 0LL);
    else
      v26(*((_QWORD *)this + 47), &v34, 0LL, 0LL);
  }
  if ( v1 )
  {
    v27 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, bool))(*(_QWORD *)v1 + 32LL);
    if ( v27 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(v1, 0);
    else
      v27(v1, 0);
    v28 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v28 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v28(v1);
  }
}
