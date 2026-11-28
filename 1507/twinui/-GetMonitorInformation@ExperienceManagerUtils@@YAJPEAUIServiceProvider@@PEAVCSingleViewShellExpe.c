/*
 * XREFs of ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0
 * Callers:
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D640 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252AC0 (-OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025A204 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800445A0 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800445F0 (-GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180044840 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180067450 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetMonitorInformation(
        ExperienceManagerUtils *this,
        struct IServiceProvider *a2,
        struct CSingleViewShellExperience *a3,
        struct tagRECT *a4,
        enum EDGEUI_TRAYSTUCKPLACE *a5,
        bool *a6,
        struct tagRECT *a7)
{
  int v10; // eax
  unsigned int v11; // edi
  XamlLauncher *v12; // rbx
  int (*v13)(XamlLauncher *__hidden, struct IImmersiveMonitor **); // rdi
  int Monitor; // eax
  int v15; // eax
  HRESULT v16; // eax
  CEdgeUiManager *v17; // rbx
  __int64 (__fastcall *v18)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rdi
  int TrayStuckPlace; // eax
  __int64 (__fastcall *v20)(CEdgeUiManager *, struct tagRECT *); // rdi
  int PearlRect; // eax
  __int64 (__fastcall *v22)(IUnknown **, struct tagRECT *); // rdi
  int AutohideImmuneWorkArea; // eax
  LANGID ThreadUILanguage; // ax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  void *ppvOut; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-58h] BYREF
  LONG v32; // [rsp+30h] [rbp-50h] BYREF
  XamlLauncher *v33; // [rsp+38h] [rbp-48h] BYREF
  __int128 v34; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h]
  struct tagRECT v36; // [rsp+58h] [rbp-28h] BYREF
  struct tagRECT v37; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v35 = -2LL;
  v34 = 0uLL;
  *(_OWORD *)a3 = 0uLL;
  a4->left = 3;
  *(_BYTE *)a5 = 0;
  if ( a6 )
  {
    v34 = 0uLL;
    *(_OWORD *)a6 = 0uLL;
  }
  if ( a7 )
    *(_QWORD *)&a7->left = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v33);
  v10 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *, SID *, GUID *, XamlLauncher **))(*(_QWORD *)this + 24LL))(
          this,
          &SID_ImmersiveLauncher,
          &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
          &v33);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x116,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      (int)ppvOut);
    goto LABEL_27;
  }
  punk = 0LL;
  v12 = v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&punk);
  v13 = *(int (**)(XamlLauncher *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 152LL);
  if ( v13 == XamlLauncher::GetMonitor )
    Monitor = XamlLauncher::GetMonitor(v12, (struct IImmersiveMonitor **)&punk);
  else
    Monitor = ((__int64 (__fastcall *)(XamlLauncher *, IUnknown **))v13)(v12, &punk);
  v11 = Monitor;
  if ( Monitor < 0 )
  {
    v26 = (unsigned int)Monitor;
    v27 = 281LL;
LABEL_32:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)v26,
      (int)ppvOut);
    goto LABEL_26;
  }
  v15 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->__vftable[1].Release)(punk, &v34);
  v11 = v15;
  if ( v15 < 0 )
  {
    v26 = (unsigned int)v15;
    v27 = 284LL;
    goto LABEL_32;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  v16 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488, &ppvOut);
  v11 = v16;
  if ( v16 < 0 )
  {
    v28 = (unsigned int)v16;
    v29 = 287LL;
  }
  else
  {
    v17 = (CEdgeUiManager *)ppvOut;
    v18 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
    if ( v18 == CEdgeUiManager::GetTrayStuckPlace )
    {
      TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v32);
    }
    else
    {
      TrayStuckPlace = v18((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v32);
      v17 = (CEdgeUiManager *)ppvOut;
    }
    v11 = TrayStuckPlace;
    if ( TrayStuckPlace < 0 )
    {
      v29 = 290LL;
    }
    else
    {
      v20 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct tagRECT *))(*(_QWORD *)v17 + 112LL);
      if ( v20 == CEdgeUiManager::GetPearlRect )
      {
        PearlRect = CEdgeUiManager::GetPearlRect(v17, &v37);
      }
      else
      {
        PearlRect = v20(v17, &v37);
        v17 = (CEdgeUiManager *)ppvOut;
      }
      v11 = PearlRect;
      if ( PearlRect < 0 )
      {
        v29 = 293LL;
      }
      else
      {
        v22 = *(__int64 (__fastcall **)(IUnknown **, struct tagRECT *))(*(_QWORD *)v17 + 152LL);
        if ( v22 == CEdgeUiManager::GetAutohideImmuneWorkArea )
          AutohideImmuneWorkArea = CEdgeUiManager::GetAutohideImmuneWorkArea((IUnknown **)v17, &v36);
        else
          AutohideImmuneWorkArea = v22((IUnknown **)v17, &v36);
        v11 = AutohideImmuneWorkArea;
        if ( AutohideImmuneWorkArea >= 0 )
        {
          *(struct tagRECT *)a3 = v36;
          a4->left = v32;
          ThreadUILanguage = GetThreadUILanguage();
          *(_BYTE *)a5 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
          if ( a6 )
            *(struct tagRECT *)a6 = v37;
          if ( a7 )
            *(_QWORD *)&a7->left = v34;
          v11 = 0;
          goto LABEL_25;
        }
        v29 = 296LL;
      }
    }
    v28 = v11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v29,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
    (const char *)v28,
    (int)ppvOut);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&punk);
LABEL_27:
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v33);
  return v11;
}
