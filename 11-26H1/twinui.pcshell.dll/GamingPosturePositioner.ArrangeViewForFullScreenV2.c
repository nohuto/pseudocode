/*
 * XREFs of ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$DetectedArrangeLoop@AEAPEAUHWND__@@AEA_KAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_KAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$FixingInvalidMinimizedMaximizedState@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$MaximizingWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$RepositioningView@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RepositioningViewMaximized@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RestoringWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BM@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BM@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BN@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BN@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BP@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BP@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0CB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CB@$$CBG@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60843977@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61476325@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall GamingPosturePositioner::ArrangeViewForFullScreenV2(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  wil::ActivityThreadWatcher *v4; // rax
  GamingPosturePositioner *v5; // rcx
  __int64 v6; // r14
  struct IApplicationView *v7; // rdx
  const char *v8; // r9
  struct IApplicationView *v9; // rdx
  struct IImmersiveMonitor *v10; // rdi
  HWND v11; // rdx
  HWND v12; // rdx
  LONG_PTR WindowLongPtrW; // rax
  HWND v14; // rdx
  const WCHAR *v15; // rdx
  HWND v16; // rdx
  int v17; // eax
  int v18; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  WCHAR *v23; // rdx
  LONG v24; // r10d
  LONG v25; // esi
  LONG v26; // r9d
  int v27; // ecx
  int v28; // eax
  const WCHAR *v29; // rdx
  int v30; // eax
  struct IImmersiveMonitor *WindowForView; // [rsp+50h] [rbp-148h] BYREF
  __int64 v32; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v33[96]; // [rsp+60h] [rbp-138h] BYREF
  GamingPosturePositioner *v34; // [rsp+C0h] [rbp-D8h]
  char v35; // [rsp+C8h] [rbp-D0h]
  _BYTE v36[80]; // [rsp+D0h] [rbp-C8h] BYREF
  tagRECT Buf1; // [rsp+120h] [rbp-78h] BYREF
  tagRECT Buf2; // [rsp+130h] [rbp-68h] BYREF
  tagRECT v39; // [rsp+140h] [rbp-58h] BYREF
  __int128 v40; // [rsp+150h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v33[80] = 0;
  v4 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v36,
         "ArrangeViewForFullScreen");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v33,
    (__int64)v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v36);
  try
  {
    v6 = *((_QWORD *)this + 100);
    if ( v6 )
    {
      if ( *((_DWORD *)this + 202) > 3u )
      {
        *(_QWORD *)&Buf2.left = GetTickCount64() - v6;
        if ( *(_QWORD *)&Buf2.left < 0xFAuLL )
        {
          WindowForView = (struct IImmersiveMonitor *)ApplicationViewHelpers::GetWindowForView(a2, v7);
          GamingPosturePositionerTelemetryProvider::DetectedArrangeLoop<HWND__ * &,unsigned __int64 &,unsigned int &>(
            (__int64 *)&WindowForView,
            (__int64 *)&Buf2.left,
            (int *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
          return;
        }
      }
    }
    v34 = this;
    v35 = 1;
    if ( !GamingPosturePositioner::IsWin32ApplicationView(v5, (struct IApplicationView *)a2) )
    {
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&WindowForView);
      GamingPosturePositioner::SetUwpViewFullScreen(this, a2, (struct IImmersiveApplication **)WindowForView);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
      *((_QWORD *)this + 100) = GetTickCount64();
      ++*((_DWORD *)this + 202);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      return;
    }
    v10 = (struct IImmersiveMonitor *)ApplicationViewHelpers::GetWindowForView(a2, v9);
    WindowForView = v10;
    if ( ApplicationViewHelpers::CanMaximizeWindow(v10, v11) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60843977>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60843977>::GetImpl'::`2'::impl)
        && IsIconic((HWND)v10)
        && ApplicationViewHelpers::IsMaximizedWindow(v10, v12) )
      {
        GamingPosturePositionerTelemetryProvider::FixingInvalidMinimizedMaximizedState<HWND__ * &>((__int64 *)&WindowForView);
        WindowLongPtrW = GetWindowLongPtrW((HWND)v10, -16);
        SetWindowLongPtrW((HWND)v10, -16, WindowLongPtrW & 0xFFFFFFFFFEFFFFFFuLL);
      }
      if ( ApplicationViewHelpers::IsMaximizedWindow(v10, v12) )
      {
        if ( GamingPosturePositioner::IsFullScreenWindow(this, (HWND)v10) )
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[29]>(
            (__int64 *)&WindowForView,
            v15);
          *((_QWORD *)this + 100) = GetTickCount64();
          ++*((_DWORD *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        }
        else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61476325>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61476325>::GetImpl'::`2'::impl)
               || ApplicationViewHelpers::CanResizeWindow(v10, v16) )
        {
          GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&Buf2.left);
          v40 = 0LL;
          Rect = 0LL;
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)&Buf2.left + 88LL))(
                  *(_QWORD *)&Buf2.left,
                  &v40);
          if ( v17 >= 0 )
          {
            if ( GetWindowRect((HWND)v10, &Rect) )
            {
              GamingPosturePositionerTelemetryProvider::RepositioningViewMaximized<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
                (__int64 *)&WindowForView,
                &Rect.left,
                &Rect.top,
                &Rect.right,
                &Rect.bottom,
                (int *)&v40,
                (int *)&v40 + 1,
                (unsigned int *)&v40 + 2,
                (int *)&v40 + 3);
              v18 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, _QWORD, __int128 *, int, int, int))(**((_QWORD **)this + 29) + 24LL))(
                      *((_QWORD *)this + 29),
                      v10,
                      0LL,
                      &v40,
                      1,
                      3,
                      1);
              if ( v18 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  3058LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                  (const char *)(unsigned int)v18);
              }
              *(_OWORD *)((char *)this + 980) = v40;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3051LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v17);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&Buf2.left);
          *((_QWORD *)this + 100) = GetTickCount64();
          ++*((_DWORD *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        }
        else
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[31]>(
            (__int64 *)&WindowForView,
            L"Non-resizable maximized window");
          *((_QWORD *)this + 100) = GetTickCount64();
          ++*((_DWORD *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        }
      }
      else if ( ApplicationViewHelpers::CanResizeWindow(v10, v14)
             || !GamingPosturePositioner::IsFullScreenWindow(this, (HWND)v10) )
      {
        GamingPosturePositionerTelemetryProvider::MaximizingWin32View<HWND__ * &>((__int64 *)&WindowForView);
        v20 = *((_QWORD *)this + 26);
        if ( v20 )
        {
          v21 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v20 + 32LL))(v20, v10);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3076LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v21);
          }
        }
        *((_QWORD *)this + 100) = GetTickCount64();
        ++*((_DWORD *)this + 202);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[33]>(
          (__int64 *)&WindowForView,
          v19);
        *((_QWORD *)this + 100) = GetTickCount64();
        ++*((_DWORD *)this + 202);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      }
      return;
    }
    if ( IsIconic((HWND)v10) )
    {
      GamingPosturePositionerTelemetryProvider::RestoringWin32View<HWND__ * &>((__int64 *)&WindowForView);
      PostMessageW((HWND)v10, 0x112u, 0xF120uLL, 0LL);
      *((_QWORD *)this + 100) = GetTickCount64();
      ++*((_DWORD *)this + 202);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      return;
    }
    GamingPosturePositioner::GetMainMonitor((__int64)this, &v32);
    v39 = 0LL;
    Buf1 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v32 + 88LL))(v32, &v39);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3095LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v22);
LABEL_58:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
      *((_QWORD *)this + 100) = GetTickCount64();
      ++*((_DWORD *)this + 202);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      return;
    }
    if ( !GetWindowRect((HWND)v10, &Buf1) )
    {
      goto LABEL_58;
    }
    if ( Buf1.right - Buf1.left > 1 || Buf1.bottom - Buf1.top > 1 )
    {
      if ( Buf1.left > -32000 || Buf1.top > -32000 )
      {
        Buf2 = Buf1;
        if ( ApplicationViewHelpers::CanResizeWindow(v10, (HWND)v23) )
        {
          Buf2 = v39;
        }
        else
        {
          v24 = (v39.right - v39.left - (Buf1.right - Buf1.left)) / 2 + v39.left;
          v25 = Buf1.bottom - Buf1.top;
          v26 = v39.top + (v39.bottom - v39.top - (Buf1.bottom - Buf1.top)) / 2;
          v27 = Buf1.left - v24;
          if ( Buf1.left - v24 < 0 )
          {
            v27 = v24 - Buf1.left;
          }
          if ( (float)v27 > (float)((float)(v39.right - v39.left) * 0.025) )
          {
            goto LABEL_52;
          }
          v28 = Buf1.top - v26;
          if ( Buf1.top - v26 < 0 )
          {
            v28 = v26 - Buf1.top;
          }
          if ( (float)v28 > (float)((float)(v39.bottom - v39.top) * 0.025) )
          {
LABEL_52:
            Buf2.left = (v39.right - v39.left - (Buf1.right - Buf1.left)) / 2 + v39.left;
            Buf2.top = v39.top + (v39.bottom - v39.top - v25) / 2;
            Buf2.right = Buf1.right - Buf1.left + v24;
            Buf2.bottom = v25 + v26;
          }
        }
        if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[19]>(
            (__int64 *)&WindowForView,
            v29);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
          *((_QWORD *)this + 100) = GetTickCount64();
          ++*((_DWORD *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        }
        else
        {
          GamingPosturePositionerTelemetryProvider::RepositioningView<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
            (__int64 *)&WindowForView,
            &Buf1.left,
            &Buf1.top,
            &Buf1.right,
            &Buf1.bottom,
            &Buf2.left,
            &Buf2.top,
            (unsigned int *)&Buf2.right,
            &Buf2.bottom);
          v30 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, _QWORD, tagRECT *, _DWORD, int, int))(**((_QWORD **)this + 29) + 24LL))(
                  *((_QWORD *)this + 29),
                  v10,
                  0LL,
                  &Buf2,
                  0,
                  3,
                  1);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3144LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v30);
          }
          *(tagRECT *)((char *)this + 980) = v39;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
          *((_QWORD *)this + 100) = GetTickCount64();
          ++*((_DWORD *)this + 202);
          std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
        }
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[28]>(
          (__int64 *)&WindowForView,
          v23);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
        *((_QWORD *)this + 100) = GetTickCount64();
        ++*((_DWORD *)this + 202);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
      }
    }
    else
    {
      GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[22]>(
        (__int64 *)&WindowForView,
        v23);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
      *((_QWORD *)this + 100) = GetTickCount64();
      ++*((_DWORD *)this + 202);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v33);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC4E,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v8);
  }
}
