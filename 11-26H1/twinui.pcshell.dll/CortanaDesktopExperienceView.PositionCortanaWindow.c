/*
 * XREFs of ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@CortanaDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??$Start@AEAHAEAH@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@SA?AV01@AEAH0@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?ComputeCortanaWindowRect@CortanaDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z
 *     ?EnsureInputHostManager@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@CortanaDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@CortanaDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsImmersiveSearchEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaDesktopExperienceView::PositionCortanaWindow(
        CortanaDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  bool v4; // r15
  __m128 v5; // xmm2
  float v6; // xmm1_4
  HMONITOR v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int MonitorInformation; // eax
  HMONITOR v12; // r8
  LONG bottom; // rbx^4
  LONG top; // r13^4
  LONG v15; // r14d
  int v16; // eax
  CortanaFlightingHelpers *v17; // rcx
  HMONITOR v18; // r8
  struct tagRECT v19; // xmm6
  int v20; // eax
  char v21; // r12
  RECT v22; // xmm7
  __m128i v23; // xmm8
  double v24; // xmm1_8
  HMONITOR v25; // r8
  int v26; // eax
  int v27; // ecx
  int v28; // r10d
  int v29; // ecx
  int v30; // r9d
  bool v31; // r14
  HMONITOR v32; // r8
  int v33; // r14d
  int v34; // r15d
  HMONITOR v35; // r8
  int v36; // edx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v43; // r8
  int v44; // eax
  unsigned int v45; // eax
  HMONITOR v46; // r8
  int v47; // r13d
  HMONITOR v48; // r8
  int v49; // eax
  HMONITOR v50; // r8
  int v51; // r11d
  int v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // r8
  unsigned int v55; // eax
  int v56; // ecx
  __int64 v57; // rbx
  int v58; // eax
  bool v60[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v61; // [rsp+4Ch] [rbp-BCh] BYREF
  int v62; // [rsp+50h] [rbp-B8h] BYREF
  int v63; // [rsp+54h] [rbp-B4h] BYREF
  struct tagRECT v64; // [rsp+58h] [rbp-B0h] BYREF
  int v65; // [rsp+68h] [rbp-A0h] BYREF
  int v66; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v67[3]; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v68; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v69; // [rsp+98h] [rbp-70h] BYREF
  __int128 v70; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v71; // [rsp+B8h] [rbp-50h]
  __int128 v72; // [rsp+C8h] [rbp-40h]
  __int128 v73; // [rsp+D8h] [rbp-30h]
  struct tagRECT v74; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v75[4]; // [rsp+F8h] [rbp-10h] BYREF
  tagRECT rcSrc2; // [rsp+138h] [rbp+30h] BYREF
  tagRECT rcDst; // [rsp+148h] [rbp+40h] BYREF
  RECT rc; // [rsp+158h] [rbp+50h] BYREF
  __int128 v79; // [rsp+168h] [rbp+60h] BYREF
  RECT rcSrc1; // [rsp+178h] [rbp+70h] BYREF
  volatile signed __int32 *v81[42]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v60[3] = a3;
  v60[0] = a2;
  v63 = (int)*((float *)this + 53);
  v61 = (int)*((float *)this + 54);
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Start<int &,int &>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v81,
    &v63,
    &v61);
  v4 = 0;
  *((_BYTE *)this + 240) = 0;
  v5 = (__m128)_mm_loadu_si128((const __m128i *)((char *)this + 196));
  rc.left = (int)v5.m128_f32[0];
  v6 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
  rc.top = (int)v6;
  rc.right = (int)(float)(_mm_shuffle_ps(v5, v5, 170).m128_f32[0] + v5.m128_f32[0]);
  rc.bottom = (int)(float)(_mm_shuffle_ps(v5, v5, 255).m128_f32[0] + v6);
  v7 = MonitorFromRect(&rc, 0);
  if ( !v7 )
  {
    v8 = -2147418113;
    v9 = 2147549183LL;
    v10 = 2331LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)v9);
    goto LABEL_77;
  }
  v68 = 0LL;
  v64 = 0LL;
  *(_OWORD *)&v67[1] = 0LL;
  v62 = 0;
  v60[1] = 0;
  MonitorInformation = CortanaDesktopExperienceView::GetMonitorInformation(
                         this,
                         v7,
                         &v64,
                         &v68,
                         (struct tagRECT *)&v67[1],
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v62,
                         &v60[1]);
  v8 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v10 = 2337LL;
LABEL_5:
    v9 = (unsigned int)MonitorInformation;
    goto LABEL_6;
  }
  bottom = v64.bottom;
  top = v64.top;
  v15 = v64.right - v64.left;
  v16 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
          (ExperienceManagerUtils *)(unsigned int)(v64.right - v64.left),
          (ExperienceManagerUtils *)v7,
          v12);
  *((_BYTE *)this + 251) = IsWideAtStartupEnabled(v16) != 0;
  v60[2] = 0;
  v60[1] = 0;
  v19 = v68;
  rcSrc2 = v68;
  v20 = *((_DWORD *)this + 35);
  v21 = 1;
  v22 = v64;
  v23 = *(__m128i *)&v67[1];
  if ( v20 == 3 )
  {
    rcSrc2 = v64;
LABEL_9:
    v4 = 1;
    goto LABEL_46;
  }
  if ( v20 == 4 )
  {
    rcSrc2.left = 0;
    if ( v15 <= bottom - top )
    {
      v24 = DOUBLE_1_0;
    }
    else
    {
      v24 = DOUBLE_0_5;
    }
    rcSrc2.right = (int)((double)v15 * v24);
    rcSrc2.top = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                   (ExperienceManagerUtils *)0x24,
                   (ExperienceManagerUtils *)v7,
                   v18);
    v26 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)0x55,
            (ExperienceManagerUtils *)v7,
            v25);
    rcSrc2.bottom = rcSrc2.top + v26;
    goto LABEL_9;
  }
  if ( v20 != 6 )
  {
    if ( v62 == -1 )
    {
      goto LABEL_46;
    }
    v60[1] = 1;
    *(_QWORD *)&v68.left = 0LL;
    MonitorInformation = CortanaDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v68);
    v8 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 2391LL;
      goto LABEL_5;
    }
    v33 = (int)*(float *)&v68.top;
    v34 = ExperienceManagerUtils::ScaleByPerMonitorDPI(0LL, (ExperienceManagerUtils *)v7, v32);
    v61 = 0;
    v65 = 0;
    MonitorInformation = GetDpiForMonitor((__int64)v7, 0LL, (__int64)&v61, (__int64)&v65);
    v8 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 2398LL;
      goto LABEL_5;
    }
    v36 = 0;
    v37 = *((_DWORD *)this + 35);
    if ( !v37 )
    {
      goto LABEL_32;
    }
    v38 = v37 - 1;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( (unsigned int)(v41 - 1) >= 2 )
            {
              v8 = -2147467259;
              goto LABEL_77;
            }
          }
        }
      }
      else
      {
        v36 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8)) - v34 - _mm_cvtsi128_si32((__m128i)v19);
        v33 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
      }
      goto LABEL_33;
    }
    DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v64, v61);
    v44 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
            (ExperienceManagerUtils *)v7,
            v43);
    v36 = v63;
    if ( v63 <= v44 )
    {
LABEL_32:
      v45 = GetDefaultCortanaWidthWithoutGutter(&v64, v61);
      v36 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)v45,
              (ExperienceManagerUtils *)v7,
              v46);
    }
LABEL_33:
    v47 = v36 + v34;
    if ( v33 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                  (ExperienceManagerUtils *)0x1E0,
                  (ExperienceManagerUtils *)v7,
                  v35) )
    {
      v33 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)0x1E0,
              (ExperienceManagerUtils *)v7,
              v48);
    }
    v4 = *((_DWORD *)this + 35) == 1 && *((_DWORD *)this + 36) == 6 && v62 == 3;
    MonitorInformation = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, v7, &v60[2]);
    v8 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 2441LL;
      goto LABEL_5;
    }
    if ( v60[2] || v4 )
    {
      v4 = 1;
      v33 += _mm_cvtsi128_si32(_mm_srli_si128(v23, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v23, 4));
    }
    *(__m128i *)&v67[1] = v23;
    rcSrc2 = *(tagRECT *)CortanaDesktopExperienceView::ComputeCortanaWindowRect(
                           (__int64)this,
                           (__int64)&v69,
                           v62,
                           v47,
                           v33,
                           &v67[1],
                           v4);
    goto LABEL_46;
  }
  if ( CortanaFlightingHelpers::IsImmersiveSearchEnabled(v17) )
  {
    v27 = _mm_cvtsi128_si32((__m128i)v19);
    v28 = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8)) - v27) / 2 + v27;
    v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
    v30 = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12)) - v29) / 2 + v29;
    rcSrc2.left = v28 - v63 / 2;
    rcSrc2.top = v30 - v61 / 2;
    rcSrc2.right = v63 / 2 + v28;
    rcSrc2.bottom = v30 + v61 / 2;
    v31 = 0;
    goto LABEL_47;
  }
LABEL_46:
  v31 = v60[0];
LABEL_47:
  v79 = 0LL;
  v66 = 0;
  MonitorInformation = CortanaDesktopExperienceView::EnsureInputHostManager(this);
  v8 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v10 = 2464LL;
    goto LABEL_5;
  }
  v49 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 16) + 40LL))(
          *((_QWORD *)this + 16),
          &v79,
          &v66);
  if ( v49 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2465LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v49);
  }
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v7, v50);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v79)
    && Geometry::CRect::Intersects((Geometry::CRect *)&v79, &rcSrc2)
    && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12)) - HIDWORD(v79) <= v51 )
  {
    v52 = DWORD1(v79) - rcSrc2.bottom;
    OffsetRect(&rcSrc2, 0, DWORD1(v79) - rcSrc2.bottom);
    OffsetRect(&rc, 0, v52);
  }
  if ( !v4 )
  {
    v22 = v19;
  }
  rcSrc1 = v22;
  rcDst = 0LL;
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
  {
    v21 = 0;
  }
  *((_BYTE *)this + 240) = v21;
  if ( v31 )
  {
    if ( v60[1] )
    {
      *(RECT *)&v67[1] = rc;
      v64 = (struct tagRECT)v23;
      v74 = *(struct tagRECT *)((char *)this + 148);
      v69 = rcDst;
      MonitorInformation = CortanaDesktopExperienceView::ApplyCortanaWindowRegion(
                             this,
                             &v69,
                             &v74,
                             &v64,
                             (struct tagRECT *)&v67[1],
                             v4,
                             *((_BYTE *)this + 136) == 0,
                             v7);
      v8 = MonitorInformation;
      if ( MonitorInformation < 0 )
      {
        v10 = 2510LL;
        goto LABEL_5;
      }
    }
    else
    {
      CortanaDesktopExperienceView::ResetCortanaWindowRegion(this, v53, v54);
    }
  }
  v55 = *((_DWORD *)this + 36);
  if ( v55 != 2 && (v55 > 9 || (v56 = 578, !_bittest(&v56, v55))) || *((_BYTE *)this + 249) )
  {
    CortanaDesktopExperienceView::ShowBorder(this, 0LL);
  }
  if ( *((_BYTE *)this + 241) || v60[3] )
  {
    CortanaDesktopExperienceView::ShowBorder(this, &rcDst);
  }
  CortanaDesktopExperienceView::GetViewWrapper((__int64)this, v67);
  v57 = v67[0];
  if ( !v67[0] )
  {
    goto LABEL_76;
  }
  memset_0(&v70, 0, 0x40uLL);
  LODWORD(v70) = rcDst.right - rcDst.left;
  DWORD1(v70) = rcDst.bottom - rcDst.top;
  *(_QWORD *)&v71 = *(_QWORD *)&rcDst.left;
  LODWORD(v72) = 0;
  v75[0] = v70;
  v75[1] = v71;
  v75[2] = v72;
  v75[3] = v73;
  v58 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v57 + 448LL))(v57, v75);
  v8 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2544LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v67);
  }
  else
  {
LABEL_76:
    CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
      (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v81,
      rcDst.left,
      rcDst.top,
      rcDst.right,
      rcDst.bottom);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v67);
    v8 = 0;
  }
LABEL_77:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v81);
  return v8;
}
