/*
 * XREFs of ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_internal@AEBUPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@?$deque@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@V?$allocator@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@std@@@std@@AEAAXAEBUPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@Z
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??1OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??4OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ViewOptions@@QEAAAEAU0@$$QEAU0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetViewOptions@@YA?AUViewOptions@@AEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@AEBV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetViewRect@TabTipAdapter@KeyboardHosting@@AEAAJIPEAUtagRECT@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 *     ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     ?Stop@OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXIIAEBURect@Foundation@Windows@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedShow(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *a3)
{
  int v5; // eax
  int v6; // eax
  bool v7; // r14
  int v8; // ebx
  int ViewRect; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __m128 v12; // xmm6
  __m128 v13; // xmm7
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __int64 *); // rbx
  int v17; // eax
  unsigned int i; // ebx
  unsigned __int8 IsTouchKeyboardViewId; // al
  unsigned int v20; // ecx
  __m128 *ViewOptions; // rax
  ViewOptions *v22; // rax
  int v23; // eax
  void **v24; // rcx
  void **v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // eax
  int v30; // [rsp+28h] [rbp-E0h]
  char v31; // [rsp+28h] [rbp-E0h]
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v34[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-A8h] BYREF
  struct tagRECT v37; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v38[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v39; // [rsp+88h] [rbp-80h] BYREF
  __int128 v40; // [rsp+98h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-48h] BYREF
  int v44; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D4h] [rbp-34h]
  int v46; // [rsp+DCh] [rbp-2Ch]
  __int128 v47; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v48; // [rsp+100h] [rbp-8h]
  __int128 v49; // [rsp+108h] [rbp+0h] BYREF
  __int128 v50; // [rsp+118h] [rbp+10h]
  __int128 v51; // [rsp+128h] [rbp+20h]
  __int128 v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+148h] [rbp+40h]
  ViewOptions v54[4]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v55; // [rsp+168h] [rbp+60h]
  __int128 v56; // [rsp+178h] [rbp+70h] BYREF
  __int128 v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+198h] [rbp+90h]
  unsigned int v59; // [rsp+1A0h] [rbp+98h]
  int v60; // [rsp+1A4h] [rbp+9Ch]
  __int128 v61; // [rsp+1A8h] [rbp+A0h]
  __int16 v62; // [rsp+1B8h] [rbp+B0h]
  int v63; // [rsp+1BAh] [rbp+B2h]
  __int16 v64; // [rsp+1BEh] [rbp+B6h]
  void *v65[3]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v66; // [rsp+1D8h] [rbp+D0h] BYREF
  volatile signed __int32 *v67[42]; // [rsp+1E8h] [rbp+E0h] BYREF
  volatile signed __int32 *v68[42]; // [rsp+338h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v33 = 0;
  v34[0] = 11;
  v5 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded(this);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1917LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5,
      v30);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, unsigned int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v33);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1918LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v30);
  }
  KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
    this,
    v33,
    (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)v34);
  v7 = v34[0] != 1;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v67,
    (__int64)"OnInputAppRequestedShowActivity");
  v67[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::`vftable';
  if ( v7 )
  {
    v8 = v34[0];
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v68,
      (__int64)"OnInputAppRequestedShowActivity");
    v68[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity *)v68,
      v33,
      v8);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::operator=((__int64)v67, (__int64)v68);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::~OnInputAppRequestedShowActivity(v68);
  }
  memset_0(&v49, 0, 0x48uLL);
  ViewRect = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __int128 *))(*(_QWORD *)a3 + 48LL))(
               a3,
               &v49);
  v10 = ViewRect;
  if ( ViewRect < 0 )
  {
    v11 = 1938LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)ViewRect);
LABEL_40:
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::~OnInputAppRequestedShowActivity(v67);
    return v10;
  }
  v42 = 0LL;
  LOBYTE(v32) = 0;
  v38[0] = 0;
  if ( BYTE3(v52) && KeyboardHosting::TabTipAdapter::InvokeIsViewShown(this, v33) )
  {
    v12 = 0LL;
    v12.m128_f32[0] = (float)SDWORD2(v49);
    v13 = 0LL;
    v13.m128_f32[0] = (float)SDWORD1(v49);
    v37 = 0LL;
    ViewRect = KeyboardHosting::TabTipAdapter::GetViewRect(this, v33, &v37);
    v10 = ViewRect;
    if ( ViewRect < 0 )
    {
      v11 = 1952LL;
      goto LABEL_11;
    }
    v14 = *((_QWORD *)this + 15);
    *(float *)&v43 = (float)v37.left;
    *((float *)&v43 + 1) = (float)v37.top;
    *((float *)&v43 + 2) = (float)(v37.right - v37.left);
    *((float *)&v43 + 3) = (float)(v37.bottom - v37.top);
    v39 = v43;
    v31 = 1;
    ViewRect = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, __int128 *, char, __int128 *, int *))(*(_QWORD *)v14 + 128LL))(
                 v14,
                 v33,
                 _mm_unpacklo_ps(v12, v13).m128_u64[0],
                 &v39,
                 v31,
                 &v42,
                 &v32);
    v10 = ViewRect;
    if ( ViewRect < 0 )
    {
      v11 = 1959LL;
      goto LABEL_11;
    }
  }
  else
  {
    v15 = *((_QWORD *)this + 15);
    *(_OWORD *)v54 = v49;
    v55 = v50;
    v56 = v51;
    v57 = v52;
    v58 = v53;
    ViewRect = (*(__int64 (__fastcall **)(__int64, ViewOptions *, _QWORD, _QWORD, _DWORD *, __int128 *, int *))(*(_QWORD *)v15 + 112LL))(
                 v15,
                 v54,
                 v33,
                 0LL,
                 v38,
                 &v42,
                 &v32);
    v10 = ViewRect;
    if ( ViewRect < 0 )
    {
      v11 = 1965LL;
      goto LABEL_11;
    }
  }
  ViewRect = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 1);
  v10 = ViewRect;
  if ( ViewRect < 0 )
  {
    v11 = 1968LL;
    goto LABEL_11;
  }
  v40 = 0LL;
  v41 = 0LL;
  v35 = 0LL;
  v16 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __int64 *))(*(_QWORD *)a3 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v17 = v16(a3, &v35);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1972LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v17);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    std::vector<Geometry::CRect>::_Tidy((__int64)&v40);
    goto LABEL_40;
  }
  v36 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 56LL))(v35, &v36);
  v37.left = 0;
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 16) + 232LL))(*((_QWORD *)this + 16), &v37);
  for ( i = 0; i < v36; ++i )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v35 + 48LL))(v35, i, &v43);
    if ( *((float *)&v43 + 2) > 0.0 && *((float *)&v43 + 3) > 0.0 )
    {
      *(float *)&v39 = (float)(*(float *)&v43 * (float)v37.left) / 100.0;
      *((float *)&v39 + 1) = (float)(*((float *)&v43 + 1) * (float)v37.left) / 100.0;
      *((float *)&v39 + 2) = (float)((float)v37.left * *((float *)&v43 + 2)) / 100.0;
      *((float *)&v39 + 3) = (float)((float)v37.left * *((float *)&v43 + 3)) / 100.0;
      v66 = v39;
      if ( *((_QWORD *)&v40 + 1) == v41 )
      {
        std::vector<tagRECT>::_Emplace_reallocate<tagRECT>((void **)&v40, *((__int64 *)&v40 + 1), &v66);
      }
      else
      {
        **((_OWORD **)&v40 + 1) = v39;
        *((_QWORD *)&v40 + 1) += 16LL;
      }
    }
  }
  if ( (_BYTE)v32 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(this, v33);
      v20 = v33;
    }
    else
    {
      v20 = v33;
      if ( v33 == *((_DWORD *)this + 234) )
      {
        goto LABEL_36;
      }
      IsTouchKeyboardViewId = 0;
    }
    if ( !IsTouchKeyboardViewId )
    {
      v44 = 0;
      v45 = 0LL;
      v46 = 0;
      v47 = 0LL;
      v48 = 0LL;
      v37.left = 0;
      (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 16) + 232LL))(
        *((_QWORD *)this + 16),
        &v37);
      ViewOptions = GetViewOptions((__m128 *)v54, (__int64)&v49, (__int64)&v40, v37.left);
      ViewOptions::operator=((__int64)&v44, (__int64)ViewOptions);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v56);
      v22 = ViewOptions::ViewOptions(v54, (const struct ViewOptions *)&v44);
      LODWORD(v39) = (int)*(float *)&v42;
      DWORD1(v39) = (int)*((float *)&v42 + 1);
      DWORD2(v39) = (int)(float)(*((float *)&v42 + 2) + *(float *)&v42);
      HIDWORD(v39) = (int)(float)(*((float *)&v42 + 3) + *((float *)&v42 + 1));
      v23 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow((__int64)this, v33, &v39, (__int64)v22);
      v10 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2004LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v23);
        v24 = (void **)&v47;
LABEL_38:
        std::vector<Geometry::CRect>::_Tidy((__int64)v24);
        goto LABEL_39;
      }
      v25 = (void **)&v47;
LABEL_42:
      std::vector<Geometry::CRect>::_Tidy((__int64)v25);
      goto LABEL_43;
    }
LABEL_36:
    *(_OWORD *)v54 = v49;
    v55 = v50;
    v56 = v51;
    v57 = v52;
    v58 = v53;
    v59 = v20;
    v60 = v38[0];
    v61 = v42;
    v62 = 1;
    v63 = 0;
    v64 = 0;
    std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>(v65, (void **)&v40);
    std::deque<KeyboardHosting::TabTipAdapter::PendingShowHideViewData>::_Emplace_back_internal<KeyboardHosting::TabTipAdapter::PendingShowHideViewData const &>(
      (_QWORD *)this + 119,
      (const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v54);
    LOBYTE(v26) = !KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(this);
    LOBYTE(v27) = 1;
    v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 136LL))(
            *((_QWORD *)this + 6),
            v27,
            v26);
    v10 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2014LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v28);
      v24 = v65;
      goto LABEL_38;
    }
    v25 = v65;
    goto LABEL_42;
  }
LABEL_43:
  if ( v7 )
  {
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity *)v67,
      v33,
      v34[0],
      (const struct Windows::Foundation::Rect *)&v42,
      (_BYTE)v32 != 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  std::vector<Geometry::CRect>::_Tidy((__int64)&v40);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::~OnInputAppRequestedShowActivity(v67);
  return 0LL;
}
