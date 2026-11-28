/*
 * XREFs of ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x180047CA4
 * Callers:
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18001A538 (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18024F25C (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::GetMonitorInformation(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        enum EDGEUI_TRAYSTUCKPLACE *a6,
        bool *a7)
{
  LPVOID *v9; // rdi
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  CEdgeUiManager *v14; // rbx
  __int64 (__fastcall *v15)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rdi
  __int64 (__fastcall *v16)(CEdgeUiManager *, struct tagRECT *); // rdi
  CEdgeUiManager *v17; // rsi
  __int64 v18; // rsi
  HRESULT Instance; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  int ppv; // [rsp+20h] [rbp-71h]
  int v26[2]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v27; // [rsp+38h] [rbp-59h] BYREF
  RECT *v28; // [rsp+40h] [rbp-51h]
  bool *v29; // [rsp+48h] [rbp-49h]
  __int64 v30; // [rsp+50h] [rbp-41h]
  tagMONITORINFO mi; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]

  v30 = -2LL;
  v28 = a4;
  v29 = a7;
  v9 = (LPVOID *)((char *)this + 616);
  if ( *((_QWORD *)this + 77)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 616),
        Instance = CoCreateInstance(
                     &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                     0LL,
                     0x404u,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     v9),
        v10 = Instance,
        Instance >= 0) )
  {
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x79C,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C1,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      ppv);
    return (unsigned int)v10;
  }
  v27 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)*v9 + 24LL))(
          *v9,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v27);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)v26 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *))(*(_QWORD *)v27 + 72LL))(
            v27,
            a2,
            &SID_EdgeUi,
            &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488);
    v12 = v13;
    if ( v13 < 0 )
    {
      v21 = (unsigned int)v13;
      v22 = 1733LL;
    }
    else
    {
      v14 = *(CEdgeUiManager **)v26;
      v15 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(**(_QWORD **)v26 + 80LL);
      if ( v15 == CEdgeUiManager::GetTrayStuckPlace )
      {
        *(_DWORD *)a6 = *(_DWORD *)(*(_QWORD *)v26 + 400LL);
      }
      else
      {
        v23 = v15(*(CEdgeUiManager **)v26, a6);
        v12 = v23;
        if ( v23 < 0 )
        {
          v21 = (unsigned int)v23;
          v22 = 1734LL;
          goto LABEL_28;
        }
        v14 = *(CEdgeUiManager **)v26;
      }
      v16 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct tagRECT *))(*(_QWORD *)v14 + 112LL);
      if ( v16 == CEdgeUiManager::GetPearlRect )
      {
        *a5 = *(struct tagRECT *)((char *)v14 + 408);
      }
      else
      {
        v24 = v16(v14, a5);
        v12 = v24;
        if ( v24 < 0 )
        {
          v21 = (unsigned int)v24;
          v22 = 1735LL;
          goto LABEL_28;
        }
      }
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      if ( GetMonitorInfoW(a2, &mi) )
      {
        *a3 = mi.rcMonitor;
        *v28 = mi.rcWork;
        *v29 = mi.dwFlags == 1;
        v12 = 0;
        goto LABEL_12;
      }
      v12 = -2147418113;
      v21 = 2147549183LL;
      v22 = 1738LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v21,
      (int)v26);
LABEL_12:
    v17 = *(CEdgeUiManager **)v26;
    if ( *(_QWORD *)v26 )
    {
      *(_QWORD *)v26 = 0LL;
      (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x6C3,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v11,
    ppv);
LABEL_14:
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v12;
}
