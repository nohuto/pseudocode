/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4
 * Callers:
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ @ 0x180069C20 (-WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180069D20 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252D30 (-OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdatePosition@CStartExperienceManager@@UEAAX_N@Z @ 0x180253B70 (-UpdatePosition@CStartExperienceManager@@UEAAX_N@Z.c)
 * Callees:
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ??$Start@$$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18005E814 (--$Start@$$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ??1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18005E8E0 (--1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x18005EA1C (--$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEA.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x180061F0C (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F64 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F88 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x180061F9C (-UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     IsNonClientAreaEnabled @ 0x180063640 (IsNonClientAreaEnabled.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_NE@Z @ 0x180069CDC (-GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA-AW4Border@CSingleViewShellExperience@@.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x180263F10 (-Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallbac.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(__int64 a1, __int64 a2, char a3)
{
  LONG v6; // esi
  int v7; // r15d
  struct IServiceProvider *v8; // rdx
  int MonitorInformation; // eax
  HMONITOR v10; // r8
  unsigned int v11; // ebx
  CStartSizingFrame *v12; // r13
  unsigned int v13; // ebx
  unsigned int v14; // r12d
  int started; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  BOOL v19; // r10d
  unsigned __int8 *v20; // rsi
  unsigned int BorderFlagFromStuckEdge; // eax
  int v22; // r10d
  char v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // r9d
  HMONITOR v28; // r8
  ExperienceManagerUtils *v29; // r12
  LONG v30; // edi
  int v31; // r15d
  HWND v32; // r14
  int TopBorder; // ebx
  int cy; // edi
  int v35; // eax
  int v36; // ebx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v37; // rdx
  HWND v38; // rax
  __int64 v39; // rdi
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // xmm0_8
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  LONG v45; // [rsp+4Ch] [rbp-BCh] BYREF
  int v46; // [rsp+50h] [rbp-B8h] BYREF
  BOOL v47; // [rsp+54h] [rbp-B4h] BYREF
  struct tagRECT v48; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT v49; // [rsp+68h] [rbp-A0h] BYREF
  __int64 X; // [rsp+78h] [rbp-90h]
  tagRECT X_8; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v52[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  X = -2LL;
  *(_QWORD *)&v49.right = a2;
  StartMenuExperienceTelemetry::StartMenuReposition::Start<>((__int64)v52);
  v6 = (int)*(float *)(a2 + 52);
  v7 = (int)*(float *)(a2 + 56);
  X_8 = 0LL;
  *(_QWORD *)&v48.left = 0LL;
  *(_QWORD *)&v48.right = 0LL;
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *(ExperienceManagerUtils **)(a1 + 456),
                         v8,
                         (struct CSingleViewShellExperience *)&X_8,
                         (struct tagRECT *)&v45,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v44,
                         (bool *)&v48,
                         &v49);
  v11 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v41 = 860LL;
LABEL_39:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v41,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    goto LABEL_28;
  }
  v12 = (CStartSizingFrame *)(a1 + 640);
  *(_DWORD *)(a1 + 696) = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                            (ExperienceManagerUtils *)0x60,
                            *(__int64 *)&v49.left,
                            v10);
  v13 = v45;
  *(_DWORD *)(a1 + 680) = v45;
  CStartSizingFrame::UpdateMaximumSizes((CStartSizingFrame *)(a1 + 640));
  *(_QWORD *)&v48.left = a2 + 60;
  v14 = 3;
  if ( !**(_BYTE **)&v48.left )
  {
    if ( v6 >= X_8.right - X_8.left )
      v6 = X_8.right - X_8.left;
    if ( v7 >= X_8.bottom - X_8.top )
      v7 = X_8.bottom - X_8.top;
    started = CStartSizingFrame::CapStartHeightIfNecessary((CStartSizingFrame *)(a1 + 640), v7);
    if ( v13 == 2 )
      goto LABEL_30;
    if ( ((v13 - 1) & 0xFFFFFFFD) != 0 )
    {
LABEL_12:
      X_8.right = v6 + X_8.left;
      X_8.bottom = started + X_8.top;
      goto LABEL_13;
    }
    if ( (_BYTE)v44 )
LABEL_30:
      X_8.left = X_8.right - v6;
    if ( v13 == 3 )
      X_8.top = X_8.bottom - started;
    goto LABEL_12;
  }
LABEL_13:
  v46 = 0;
  v19 = SHRegGetDWORDW(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
          (const WCHAR *)L"EnableTransparency",
          &v46) < 0
     || v46;
  v47 = v19;
  v20 = *(unsigned __int8 **)&v48.left;
  LOBYTE(v18) = **(_BYTE **)&v48.left;
  LOBYTE(v17) = v44;
  BorderFlagFromStuckEdge = CStartExperienceManager::GetBorderFlagFromStuckEdge(v16, v13, v17, v18);
  if ( v23 || !v22 )
    v14 = 0;
  CSingleViewShellExperience::ShowBorder(a1 + 288, BorderFlagFromStuckEdge, v14);
  v45 = X_8.bottom - X_8.top;
  v48.left = X_8.right - X_8.left;
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
    (__int64)v52,
    &X_8.left,
    &X_8.top,
    (__int64)&v48,
    &v45,
    v20,
    (__int64)&v47);
  *(float *)(a1 + 616) = (float)(X_8.right - X_8.left);
  *(float *)(a1 + 620) = (float)(X_8.bottom - X_8.top);
  if ( IsNonClientAreaEnabled(v25, v24, v26, v27) )
  {
    v42 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)8, *(__int64 *)&v49.left, v28);
    InflateRect(&X_8, v42, v42);
  }
  if ( !*(_BYTE *)(a1 + 846) )
  {
    if ( (a3 & 2) != 0 )
      goto LABEL_22;
    MonitorInformation = CStartSizingFrame::Initialize(
                           (CStartSizingFrame *)(a1 + 640),
                           (struct CSingleViewShellExperience *)(a1 + 288),
                           (struct IStartSizingFrameCallback *)(a1 + 64));
    v11 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v41 = 911LL;
      goto LABEL_39;
    }
  }
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 1) != 0 )
      goto LABEL_25;
    v43 = *(_QWORD *)(a1 + 632);
    *(_DWORD *)(a1 + 684) = *(_DWORD *)(a1 + 628);
    *(_QWORD *)(a1 + 688) = v43;
  }
LABEL_22:
  if ( (a3 & 1) == 0 )
  {
    v29 = *(ExperienceManagerUtils **)(a1 + 320);
    if ( v29 )
    {
      v30 = X_8.bottom - X_8.top;
      v31 = X_8.right - X_8.left;
      v32 = *(HWND *)(a1 + 648);
      TopBorder = CStartSizingFrame::GetTopBorder(v12);
      cy = CStartSizingFrame::GetBottomBorder(v12) + TopBorder + v30;
      v35 = CStartSizingFrame::GetTopBorder(v12);
      v36 = X_8.top - v35;
      v38 = ExperienceManagerUtils::WindowFromViewWrapper(v29, v37);
      SetWindowPos(v32, v38, X_8.left, v36, v31, cy, 0x410u);
    }
  }
LABEL_25:
  v39 = *(_QWORD *)(*(_QWORD *)&v49.right + 24LL);
  if ( v39 )
  {
    MonitorInformation = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)v39 + 32LL))(
                           *(_QWORD *)(*(_QWORD *)&v49.right + 24LL),
                           &X_8);
    v11 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v41 = 933LL;
      goto LABEL_39;
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v52, 0LL);
  v11 = 0;
LABEL_28:
  StartMenuExperienceTelemetry::StartMenuReposition::~StartMenuReposition((StartMenuExperienceTelemetry::StartMenuReposition *)v52);
  return v11;
}
