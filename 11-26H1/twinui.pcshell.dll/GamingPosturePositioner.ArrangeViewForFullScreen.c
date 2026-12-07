/*
 * XREFs of ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 *     ?OnShellTrackedWindowPosChanged@GamingPosturePositioner@@UEAAXPEAUHWND__@@PEAUIApplicationView@@HKUtagRECT@@@Z
 *     _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 *     _lambda_cc5cc17958734899a32b4d44ff3eb7bb_::operator()
 * Callees:
 *     ??$DetectedArrangeLoop@AEAPEAUHWND__@@AEA_KAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_KAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$MaximizingWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$RepositioningView@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RepositioningViewMaximized@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RestoringWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BC@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BC@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BO@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BO@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BP@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BP@$$CBG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59980251@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?MaximizeWin32View@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::ArrangeViewForFullScreen(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  const char *v4; // r9
  GamingPosturePositioner *v5; // rcx
  wil::ActivityThreadWatcher *v6; // rax
  __int64 v7; // r14
  struct IApplicationView *v8; // rdx
  struct IApplicationView *v9; // rdx
  ApplicationViewHelpers *v10; // rdi
  HWND v11; // rdx
  HWND v12; // rdx
  const WCHAR *v13; // rdx
  int v14; // eax
  int v15; // eax
  HWND v16; // rdx
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rax
  __int64 v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // r9
  int v31; // eax
  HWND v32; // rdx
  int bottom; // eax
  int right; // ecx
  __int32 top; // r9d
  __int32 left; // r10d
  LONG v37; // r11d
  LONG v38; // esi
  int v39; // ecx
  int v40; // eax
  bool v41; // si
  const WCHAR *v42; // rdx
  int v43; // eax
  __int64 v44; // rcx
  const struct _tlgProvider_t *v45; // rax
  __int64 v46; // r9
  struct IImmersiveMonitor *v47; // [rsp+50h] [rbp-118h] BYREF
  __int64 (__fastcall ***WindowForView)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+58h] [rbp-110h] BYREF
  _BYTE v49[96]; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v50[80]; // [rsp+C0h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+110h] [rbp-58h] BYREF
  __m128i v52; // [rsp+120h] [rbp-48h] BYREF
  tagRECT Buf2; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61348962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61348962>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositioner::ArrangeViewForFullScreenV2(this, a2);
      return;
    }
    v49[80] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v6 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
             (wil::ActivityThreadWatcher *)v50,
             "ArrangeViewForFullScreen");
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)v49,
        (__int64)v6);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v50);
    }
    v7 = *((_QWORD *)this + 100);
    if ( v7 )
    {
      if ( *((_DWORD *)this + 202) > 3u )
      {
        v47 = (struct IImmersiveMonitor *)(GetTickCount64() - v7);
        if ( (unsigned __int64)v47 < 0xFA )
        {
          WindowForView = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))ApplicationViewHelpers::GetWindowForView(
                                                                                                   a2,
                                                                                                   v8);
          GamingPosturePositionerTelemetryProvider::DetectedArrangeLoop<HWND__ * &,unsigned __int64 &,unsigned int &>(
            (__int64 *)&WindowForView,
            (__int64 *)&v47,
            (int *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v49);
          return;
        }
      }
    }
    if ( !GamingPosturePositioner::IsWin32ApplicationView(v5, (struct IApplicationView *)a2) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        v45 = GamingPosturePositionerTelemetryProvider::Provider(v44);
        if ( *(_DWORD *)v45 > 4u )
        {
          WindowForView = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)v45,
            byte_1808628C2,
            0LL,
            v46,
            (__int64)&WindowForView);
        }
      }
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v47);
      GamingPosturePositioner::SetUwpViewFullScreen(this, a2, (struct IImmersiveApplication **)v47);
      goto LABEL_81;
    }
    v10 = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(a2, v9);
    WindowForView = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v10;
    if ( ApplicationViewHelpers::CanMaximizeWindow(v10, v11) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59980251>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59980251>::GetImpl'::`2'::impl) )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v26 = GamingPosturePositionerTelemetryProvider::Provider(v25);
          if ( *(_DWORD *)v26 > 4u )
          {
            v47 = (struct IImmersiveMonitor *)a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)v26,
              byte_18086285A,
              0LL,
              v27,
              (__int64)&v47);
          }
        }
        GamingPosturePositioner::MaximizeWin32View(this, (struct IApplicationView *)a2, (__int64)v10);
        goto LABEL_82;
      }
      if ( !ApplicationViewHelpers::IsMaximizedWindow(v10, v12) )
      {
        if ( !GamingPosturePositioner::IsFullScreenWindow(this, (HWND)v10)
          || ApplicationViewHelpers::CanResizeWindow(v10, v16) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            GamingPosturePositionerTelemetryProvider::MaximizingWin32View<HWND__ * &>((__int64 *)&WindowForView);
          }
          else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
          {
            v21 = GamingPosturePositionerTelemetryProvider::Provider(v20);
            if ( *(_DWORD *)v21 > 4u )
            {
              v47 = (struct IImmersiveMonitor *)a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)v21,
                byte_180862790,
                0LL,
                v22,
                (__int64)&v47);
            }
          }
          v23 = *((_QWORD *)this + 26);
          if ( v23 )
          {
            v24 = (*(__int64 (__fastcall **)(__int64, ApplicationViewHelpers *))(*(_QWORD *)v23 + 32LL))(v23, v10);
            if ( v24 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3242LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                (const char *)(unsigned int)v24);
            }
          }
        }
        else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[31]>(
            (__int64 *)&WindowForView,
            L"Already full screen borderless");
        }
        else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v18 = GamingPosturePositionerTelemetryProvider::Provider(v17);
          if ( *(_DWORD *)v18 > 4u )
          {
            v47 = (struct IImmersiveMonitor *)a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)v18,
              byte_1808627CE,
              0LL,
              v19,
              (__int64)&v47);
          }
        }
        goto LABEL_82;
      }
      if ( GamingPosturePositioner::IsFullScreenWindow(this, (HWND)v10) )
      {
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[18]>(
          (__int64 *)&WindowForView,
          v13);
LABEL_82:
        *((_QWORD *)this + 100) = GetTickCount64();
        ++*((_DWORD *)this + 202);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v49);
        return;
      }
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v47);
      v52 = 0LL;
      Rect = 0LL;
      v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __m128i *))(*(_QWORD *)v47 + 88LL))(v47, &v52);
      if ( v14 >= 0 )
      {
        if ( GetWindowRect((HWND)v10, &Rect) )
        {
          GamingPosturePositionerTelemetryProvider::RepositioningViewMaximized<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
            (__int64 *)&WindowForView,
            &Rect.left,
            &Rect.top,
            &Rect.right,
            &Rect.bottom,
            v52.m128i_i32,
            &v52.m128i_i32[1],
            &v52.m128i_u32[2],
            &v52.m128i_i32[3]);
          v15 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, __m128i *, int, int, int))(**((_QWORD **)this + 29) + 24LL))(
                  *((_QWORD *)this + 29),
                  v10,
                  0LL,
                  &v52,
                  1,
                  3,
                  1);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3202LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v15);
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
          {
            *(__m128i *)((char *)this + 980) = v52;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3195LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    else
    {
      if ( IsIconic((HWND)v10) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositionerTelemetryProvider::RestoringWin32View<HWND__ * &>((__int64 *)&WindowForView);
        }
        else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
        {
          v29 = GamingPosturePositionerTelemetryProvider::Provider(v28);
          if ( *(_DWORD *)v29 > 4u )
          {
            v47 = (struct IImmersiveMonitor *)a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)v29,
              byte_18086281D,
              0LL,
              v30,
              (__int64)&v47);
          }
        }
        PostMessageW((HWND)v10, 0x112u, 0xF120uLL, 0LL);
        goto LABEL_82;
      }
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v47);
      v52 = 0LL;
      Rect = 0LL;
      v31 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __m128i *))(*(_QWORD *)v47 + 88LL))(v47, &v52);
      if ( v31 >= 0 )
      {
        if ( GetWindowRect((HWND)v10, &Rect) )
        {
          Buf2 = Rect;
          if ( ApplicationViewHelpers::CanResizeWindow(v10, v32) )
          {
            Buf2 = (tagRECT)v52;
            bottom = _mm_cvtsi128_si32(_mm_srli_si128(v52, 12));
            right = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
            top = _mm_cvtsi128_si32(_mm_srli_si128(v52, 4));
            left = _mm_cvtsi128_si32(v52);
          }
          else
          {
            v37 = Rect.right - Rect.left;
            left = (v52.m128i_i32[2] - v52.m128i_i32[0] - (Rect.right - Rect.left)) / 2 + v52.m128i_i32[0];
            v38 = Rect.bottom - Rect.top;
            top = v52.m128i_i32[1] + (v52.m128i_i32[3] - v52.m128i_i32[1] - (Rect.bottom - Rect.top)) / 2;
            v39 = Rect.left - left;
            if ( Rect.left - left < 0 )
            {
              v39 = left - Rect.left;
            }
            if ( (float)v39 > (float)((float)(v52.m128i_i32[2] - v52.m128i_i32[0]) * 0.025) )
            {
              goto LABEL_62;
            }
            v40 = Rect.top - top;
            if ( Rect.top - top < 0 )
            {
              v40 = top - Rect.top;
            }
            if ( (float)v40 > (float)((float)(v52.m128i_i32[3] - v52.m128i_i32[1]) * 0.025) )
            {
LABEL_62:
              right = v37 + left;
              bottom = v38 + top;
              Buf2.left = (v52.m128i_i32[2] - v52.m128i_i32[0] - (Rect.right - Rect.left)) / 2 + v52.m128i_i32[0];
              Buf2.top = v52.m128i_i32[1] + (v52.m128i_i32[3] - v52.m128i_i32[1] - (Rect.bottom - Rect.top)) / 2;
              Buf2.right = v37 + left;
              Buf2.bottom = v38 + top;
            }
            else
            {
              bottom = Buf2.bottom;
              right = Buf2.right;
              top = Buf2.top;
              left = Buf2.left;
            }
          }
          v41 = right - left <= 1 && bottom - top <= 1;
          if ( !memcmp_0(&Rect, &Buf2, 0x10uLL) )
          {
            if ( !v41 )
            {
              GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[19]>(
                (__int64 *)&WindowForView,
                v42);
              goto LABEL_81;
            }
          }
          else if ( !v41 )
          {
            GamingPosturePositionerTelemetryProvider::RepositioningView<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
              (__int64 *)&WindowForView,
              &Rect.left,
              &Rect.top,
              &Rect.right,
              &Rect.bottom,
              &Buf2.left,
              &Buf2.top,
              (unsigned int *)&Buf2.right,
              &Buf2.bottom);
            v43 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, tagRECT *, _DWORD, int, int))(**((_QWORD **)this + 29) + 24LL))(
                    *((_QWORD *)this + 29),
                    v10,
                    0LL,
                    &Buf2,
                    0,
                    3,
                    1);
            if ( v43 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3308LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                (const char *)(unsigned int)v43);
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
            {
              *(__m128i *)((char *)this + 980) = v52;
            }
            goto LABEL_81;
          }
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[30]>(
            (__int64 *)&WindowForView,
            v42);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3275LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v31);
      }
    }
LABEL_81:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
    goto LABEL_82;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD0B,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v4);
  }
}
