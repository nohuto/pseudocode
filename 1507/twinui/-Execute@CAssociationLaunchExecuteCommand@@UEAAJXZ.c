/*
 * XREFs of ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690
 * Callers:
 *     <none>
 * Callees:
 *     LookupExplorerCommandWithTable @ 0x180003EB8 (LookupExplorerCommandWithTable.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180003F24 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1800047F8 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x180004A38 (--$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUI.c)
 *     ?InternalRelease@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180004B1C (-InternalRelease@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18000513C (-_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@@012@AEAPEAUHMONITOR__@@@Z @ 0x180012924 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV-$ComP.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x18004F31C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IUnknown_ServiceExists @ 0x180062E94 (IUnknown_ServiceExists.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsSettingsApp@CAssociationLaunchExecuteCommand@@AEAA_NXZ @ 0x1801E0708 (-_IsSettingsApp@CAssociationLaunchExecuteCommand@@AEAA_NXZ.c)
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FAAB0 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAssociationLaunchExecuteCommand::Execute(CAssociationLaunchExecuteCommand *this)
{
  HSTRING v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r8
  int Instance; // esi
  void *v9; // rbx
  struct IUnknown **v10; // r14
  struct IContractActivation *v11; // r8
  HWND *v12; // r9
  HWND ForegroundWindow; // rax
  HMONITOR v15; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IShellItemArray *v17; // rdi
  IUnknown *v18; // rsi
  void *v19; // rsi
  int v20; // eax
  int ppv; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  IUnknown *punkSite; // [rsp+B0h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+B8h] [rbp+50h] BYREF
  void *v28; // [rsp+C0h] [rbp+58h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+60h] BYREF

  v24[1] = -2LL;
  v2 = (HSTRING)*((_QWORD *)this + 8);
  if ( v2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v2, 0LL);
    v6 = LookupExplorerCommandWithTable(v5, v4, StringRawBuffer);
    if ( v6 )
      Fire_ExplorerTelemetryFromSiteWithShellItemArray(
        *((_QWORD *)this - 1),
        v6,
        v7,
        *((struct IShellItemArray **)this + 12));
  }
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&punk);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_85a098aa_ef5a_451b_b332_c1b795431bc3,
               (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v9 = 0LL;
    v28 = 0LL;
    v10 = (struct IUnknown **)((char *)this - 8);
    if ( (int)IUnknown_ServiceExists(*((_QWORD *)this - 1), &SID_LaunchSourceViewSizePreference) >= 0
      || (int)IUnknown_ServiceExists(*v10, &SID_LaunchTargetMonitor) >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&v28, (char *)this - 8);
      v9 = v28;
    }
    else
    {
      if ( *((_BYTE *)this + 80) )
      {
        v15 = MonitorFromPoint(*(POINT *)((char *)this + 84), 1u);
      }
      else
      {
        ForegroundWindow = GetForegroundWindow();
        v15 = MonitorFromWindow(ForegroundWindow, 1u);
      }
      ppvOut = v15;
      if ( !v15 )
        goto LABEL_12;
      punkSite = 0LL;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
                  &punkSite,
                  &ppvOut) >= 0 )
      {
        QueryInterface = punkSite[2].__vftable[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CWRLObjectWithGITSite::SetSite )
          CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)&punkSite[2], *v10);
        else
          ((void (__fastcall *)(IUnknown *, struct IUnknown *))QueryInterface)(&punkSite[2], *v10);
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v28, punkSite);
        v9 = v28;
      }
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&punkSite);
    }
    if ( v9 )
    {
      punkSite = 0LL;
      ppvOut = v9;
      Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease((__int64 *)&punkSite);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                   (CWRLObjectWithGITSite **)&punkSite,
                   (int *)this + 19,
                   (struct IUnknown **)&ppvOut);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetSite(punk, punkSite);
        if ( Instance >= 0 )
          Instance = ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(punkSite, punk, v11, v12);
      }
      Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease((__int64 *)&punkSite);
    }
LABEL_12:
    if ( Instance < 0 )
    {
LABEL_18:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
      goto LABEL_19;
    }
    v23 = 0LL;
    Instance = CAssociationLaunchExecuteCommand::_GetCallerPackageFamilyName((IUnknown **)this - 4, &v23);
    if ( Instance >= 0 )
    {
      if ( *((_DWORD *)this + 18) == 1 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, HSTRING))punk->__vftable[1].QueryInterface)(
                     punk,
                     *((_QWORD *)this + 6),
                     *((_QWORD *)this + 5),
                     *((_QWORD *)this + 12),
                     v23);
        if ( (unsigned int)(Instance + 2144927150) <= 1
          && CAssociationLaunchExecuteCommand::_IsSettingsApp((CAssociationLaunchExecuteCommand *)((char *)this - 32)) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->QueryInterface)(
                 punk,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 &ppvOut) >= 0 )
            Instance = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64, _QWORD, IUnknown **))(*(_QWORD *)ppvOut + 96LL))(
                         ppvOut,
                         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                         *((_QWORD *)this + 12),
                         0x20000LL,
                         0LL,
                         &punkSite);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
        }
      }
      else
      {
        v17 = (struct IShellItemArray *)*((_QWORD *)this + 12);
        v24[0] = v17;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v24);
        punkSite = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&punkSite);
        if ( (int)CAssociationLaunchExecuteCommand::_CreateViewItemsArray(
                    (CAssociationLaunchExecuteCommand *)((char *)this - 32),
                    (struct IShellItemArray **)&punkSite) >= 0 )
        {
          v18 = punkSite;
          punkSite = 0LL;
          if ( v17 )
            ((void (__fastcall *)(struct IShellItemArray *))v17->lpVtbl->Release)(v17);
          v17 = (struct IShellItemArray *)v18;
          v24[0] = v18;
        }
        if ( (int)IUnknown_ServiceExists(*v10, &SID_BackStackMusicActivation) >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppvOut);
          IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
          Instance = ActivateForBackStackMusicPlay(
                       *((HSTRING *)this + 6),
                       *((HSTRING *)this + 5),
                       *((HSTRING *)this + 8),
                       v17,
                       (struct IUnknown *)ppvOut);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppvOut);
        }
        else
        {
          v22 = 0LL;
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
          if ( IUnknown_QueryService(
                 *v10,
                 &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
                 &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
                 &ppvOut) >= 0 )
          {
            v19 = ppvOut;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v22);
            v20 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v22);
            Instance = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC9,
                (unsigned int)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
                (const char *)(unsigned int)v20,
                ppv);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v22);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&punkSite);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v24);
              goto LABEL_17;
            }
          }
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, struct IShellItemArray *, __int64, HSTRING))punk->__vftable[1].AddRef)(
                       punk,
                       *((_QWORD *)this + 6),
                       *((_QWORD *)this + 5),
                       *((_QWORD *)this + 8),
                       v17,
                       v22,
                       v23);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v22);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&punkSite);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v24);
      }
      IUnknown_SetSite(punk, 0LL);
    }
LABEL_17:
    Windows::Internal::String::~String((Windows::Internal::String *)&v23);
    goto LABEL_18;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&punk);
  return (unsigned int)Instance;
}
