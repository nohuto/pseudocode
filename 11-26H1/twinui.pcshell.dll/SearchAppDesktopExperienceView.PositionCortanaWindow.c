/*
 * XREFs of ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??$Start@AEAHAEAH@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@SA?AV01@AEAH0@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?CalculateLastActivatedTrayItemRect@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?ComputeCortanaWindowRect@SearchAppDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1_N@Z
 *     ?EnsureInputHostManager@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@SearchAppDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@SearchAppDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SearchAppDesktopExperienceView::PositionCortanaWindow(
        SearchAppDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  bool v3; // r13
  bool v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  HMONITOR v10; // rbx
  int MonitorInformation; // esi
  HMONITOR v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  char v15; // r14
  struct tagRECT v16; // xmm6
  char v17; // r12
  struct tagRECT v18; // xmm7
  int v19; // r14d
  HMONITOR v20; // r8
  int v21; // ecx
  int v22; // ecx
  int v23; // r13d
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v25; // r8
  int v26; // eax
  unsigned int v27; // eax
  HMONITOR v28; // r8
  HMONITOR v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  HMONITOR v32; // r8
  LONG v33; // r11d
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  unsigned int v38; // eax
  int v39; // ecx
  __int64 v40; // rbx
  int v41; // eax
  bool v43[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v44; // [rsp+4Ch] [rbp-BCh] BYREF
  int v45; // [rsp+50h] [rbp-B8h] BYREF
  int v46; // [rsp+54h] [rbp-B4h] BYREF
  struct tagRECT v47; // [rsp+58h] [rbp-B0h] BYREF
  int v48; // [rsp+68h] [rbp-A0h] BYREF
  int v49; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v50[3]; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v51; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v52; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v53; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v54; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-40h]
  __int128 v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  _OWORD v58[4]; // [rsp+F8h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+138h] [rbp+30h] BYREF
  __int128 v60; // [rsp+148h] [rbp+40h] BYREF
  tagRECT rcSrc2; // [rsp+158h] [rbp+50h] BYREF
  RECT rc; // [rsp+168h] [rbp+60h] BYREF
  RECT rcSrc1; // [rsp+178h] [rbp+70h] BYREF
  volatile signed __int32 *v64[42]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v43[3] = a3;
  v3 = a2;
  v43[2] = a2;
  v46 = (int)*((float *)this + 43);
  v44 = (int)*((float *)this + 44);
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Start<int &,int &>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v64,
    &v46,
    &v44);
  v5 = 0;
  *((_BYTE *)this + 198) = 0;
  rc = 0LL;
  v6 = SearchAppDesktopExperienceView::CalculateLastActivatedTrayItemRect(this, &rc);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = MonitorFromRect(&rc, 0);
    if ( !v10 )
    {
      v7 = -2147418113;
      v8 = 2147549183LL;
      v9 = 1799LL;
      goto LABEL_5;
    }
    v51 = 0LL;
    v47 = 0LL;
    *(_OWORD *)&v50[1] = 0LL;
    v45 = 0;
    v43[0] = 0;
    MonitorInformation = SearchAppDesktopExperienceView::GetMonitorInformation(
                           this,
                           v10,
                           &v47,
                           &v51,
                           (struct tagRECT *)&v50[1],
                           (enum EDGEUI_TRAYSTUCKPLACE *)&v45,
                           v43);
    if ( MonitorInformation < 0 )
    {
      v13 = 1805LL;
      goto LABEL_8;
    }
    v14 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
            (ExperienceManagerUtils *)(unsigned int)(v47.right - v47.left),
            (ExperienceManagerUtils *)v10,
            v12);
    *((_BYTE *)this + 204) = IsWideAtStartupEnabled(v14) != 0;
    v43[0] = 0;
    v15 = 0;
    v16 = v51;
    rcSrc2 = v51;
    v17 = 1;
    v18 = *(struct tagRECT *)&v50[1];
    if ( v45 == -1 )
    {
LABEL_34:
      v60 = 0LL;
      v49 = 0;
      MonitorInformation = SearchAppDesktopExperienceView::EnsureInputHostManager(this);
      if ( MonitorInformation >= 0 )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 13) + 40LL))(
                *((_QWORD *)this + 13),
                &v60,
                &v49);
        MonitorInformation = 0;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1884LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
            (const char *)(unsigned int)v31);
        }
        ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v10, v32);
        if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v60)
          && Geometry::CRect::Intersects((Geometry::CRect *)&v60, &rcSrc2)
          && v47.bottom - HIDWORD(v60) <= v33 )
        {
          v34 = DWORD1(v60) - rcSrc2.bottom;
          OffsetRect(&rcSrc2, 0, DWORD1(v60) - rcSrc2.bottom);
          OffsetRect(&rc, 0, v34);
        }
        if ( v5 )
        {
          v16 = v47;
        }
        rcSrc1 = v16;
        rcDst = 0LL;
        IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
        {
          v17 = 0;
        }
        *((_BYTE *)this + 198) = v17;
        if ( v3 )
        {
          if ( v15 )
          {
            v52 = rc;
            *(struct tagRECT *)&v50[1] = v18;
            v47 = *(struct tagRECT *)((char *)this + 124);
            v53 = rcDst;
            v37 = SearchAppDesktopExperienceView::ApplyCortanaWindowRegion(
                    this,
                    &v53,
                    &v47,
                    (struct tagRECT *)&v50[1],
                    &v52,
                    v5,
                    *((_BYTE *)this + 112) == 0);
            v7 = v37;
            if ( v37 < 0 )
            {
              v8 = (unsigned int)v37;
              v9 = 1929LL;
              goto LABEL_5;
            }
          }
          else
          {
            SearchAppDesktopExperienceView::ResetCortanaWindowRegion(this, v35, v36);
          }
        }
        v38 = *((_DWORD *)this + 30);
        if ( v38 != 2 && (v38 > 9 || (v39 = 578, !_bittest(&v39, v38))) || *((_BYTE *)this + 203) )
        {
          SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
        }
        if ( *((_BYTE *)this + 199) || v43[3] )
        {
          SearchAppDesktopExperienceView::ShowBorder(this, &rcDst);
        }
        SearchAppDesktopExperienceView::GetViewWrapper((__int64)this, v50);
        v40 = v50[0];
        if ( v50[0] )
        {
          memset_0(&v54, 0, 0x40uLL);
          LODWORD(v54) = rcDst.right - rcDst.left;
          DWORD1(v54) = rcDst.bottom - rcDst.top;
          *(_QWORD *)&v55 = *(_QWORD *)&rcDst.left;
          LODWORD(v56) = 0;
          v58[0] = v54;
          v58[1] = v55;
          v58[2] = v56;
          v58[3] = v57;
          v41 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v40 + 448LL))(v40, v58);
          v7 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1963LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
              (const char *)(unsigned int)v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v50);
            goto LABEL_65;
          }
        }
        CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
          (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v64,
          rcDst.left,
          rcDst.top,
          rcDst.right,
          rcDst.bottom);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v50);
LABEL_64:
        v7 = MonitorInformation;
        goto LABEL_65;
      }
      v13 = 1883LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)MonitorInformation);
      goto LABEL_64;
    }
    *(_QWORD *)&v51.left = 0LL;
    MonitorInformation = SearchAppDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v51);
    if ( MonitorInformation < 0 )
    {
      v13 = 1820LL;
      goto LABEL_8;
    }
    v19 = (int)*(float *)&v51.top;
    v44 = 0;
    v48 = 0;
    MonitorInformation = GetDpiForMonitor((__int64)v10, 0LL, (__int64)&v44, (__int64)&v48);
    if ( MonitorInformation < 0 )
    {
      v13 = 1825LL;
      goto LABEL_8;
    }
    v21 = *((_DWORD *)this + 29);
    if ( !v21 )
    {
      goto LABEL_20;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      if ( v22 != 1 )
      {
        v7 = -2147467259;
        goto LABEL_65;
      }
      v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 8)) - _mm_cvtsi128_si32((__m128i)v16);
      v19 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 4));
      goto LABEL_21;
    }
    DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v47, v44);
    v26 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
            (ExperienceManagerUtils *)v10,
            v25);
    v23 = v46;
    if ( v46 <= v26 )
    {
LABEL_20:
      v27 = GetDefaultCortanaWidthWithoutGutter(&v47, v44);
      v23 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)v27,
              (ExperienceManagerUtils *)v10,
              v28);
    }
LABEL_21:
    if ( v19 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                  (ExperienceManagerUtils *)0x1E0,
                  (ExperienceManagerUtils *)v10,
                  v20) )
    {
      v19 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)0x1E0,
              (ExperienceManagerUtils *)v10,
              v29);
    }
    v5 = *((_DWORD *)this + 29) == 1 && *((_DWORD *)this + 30) == 6 && v45 == 3;
    MonitorInformation = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v10, v43);
    if ( MonitorInformation < 0 )
    {
      v13 = 1859LL;
      goto LABEL_8;
    }
    if ( v43[0] || v5 )
    {
      v5 = 1;
      v30 = (unsigned int)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 12))
                         - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 4)));
      v19 += v30;
    }
    *(RECT *)&v50[1] = rc;
    v52 = v18;
    rcSrc2 = *(tagRECT *)SearchAppDesktopExperienceView::ComputeCortanaWindowRect(
                           v30,
                           (__int64)&v53,
                           v45,
                           v23,
                           v19,
                           &v52,
                           (int *)&v50[1],
                           v5);
    v15 = 1;
    v3 = v43[2];
    goto LABEL_34;
  }
  v8 = (unsigned int)v6;
  v9 = 1796LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)v8);
LABEL_65:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v64);
  return v7;
}
