/*
 * XREFs of ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 *     ?UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QEAA_NXZ @ 0x18027F188 (-UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YAJPEAPEAVCPinFlyoutThreadLifetime@@AEAPEAX$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1804E5F20 (--$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV-$CAutoHandle@PEAX@@@Details@WRL@Micr.c)
 *     ?DuplicateCallingProcessHandleIntoCurrentProcess@@YAJPEAXPEAPEAX@Z @ 0x1804E6A48 (-DuplicateCallingProcessHandleIntoCurrentProcess@@YAJPEAXPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ @ 0x1804E6CC4 (-InternalRelease@-$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPopupWindow@CPinFlyoutThreadLifetime@@QEAAJPEAUIPopupWindow@@@Z @ 0x1804E70F4 (-SetPopupWindow@CPinFlyoutThreadLifetime@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z @ 0x1804E80AC (-_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z.c)
 *     ?_SetUIAOptions@CSecondaryTilePopup@@AEAAXPEAUIPopupWindow@@@Z @ 0x1804E85A8 (-_SetUIAOptions@CSecondaryTilePopup@@AEAAXPEAUIPopupWindow@@@Z.c)
 *     ?Register@?$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V?$StandardCreator@VDUIFlipView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804E98E8 (-Register@-$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V-$StandardCreator@VDUIFlipView@@@3@@Dire.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     IsHighContrastWhite @ 0x18051BCE0 (IsHighContrastWhite.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall CSecondaryTilePopup::CreateTilePopup(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        HANDLE hSourceHandle,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v9; // rbp
  __int64 v13; // rcx
  HWND v14; // r8
  signed int Error; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v17; // rax
  signed int Instance; // ebx
  LauncherPolicy *v19; // rcx
  HANDLE Event; // rax
  __int64 v21; // rdi
  int v22; // r8d
  CSecondaryTilePopup *v23; // rcx
  _BYTE v25[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v9 = (unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)(a1 + 64) = a2 != 0;
  if ( CLauncherSettings::UsingDefaultScaleFactorsForAllParts((CLauncherSettings *)a1) )
  {
    byte_18072D06A = 1;
    nNumerator = 0;
    qword_18072D080 = v14;
  }
  *(_DWORD *)(v13 + 136) = 0;
  if ( (unsigned int)IsHighContrast() )
    *(_DWORD *)(a1 + 136) = ((unsigned int)IsHighContrastWhite() != 0) + 1;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v9 + 16));
  if ( hSourceHandle )
  {
    if ( !a6 )
    {
      Error = DuplicateCallingProcessHandleIntoCurrentProcess(hSourceHandle, (LPHANDLE)(v9 + 16));
      goto LABEL_10;
    }
    CurrentProcess = GetCurrentProcess();
    v17 = GetCurrentProcess();
    if ( !DuplicateHandle(v17, hSourceHandle, CurrentProcess, (LPHANDLE)(v9 + 16), 0x100000u, 0, 2u) )
    {
      Error = ResultFromKnownLastError();
LABEL_10:
      Instance = Error;
      if ( Error < 0 )
        goto LABEL_27;
    }
  }
  Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=((__int64 *)(a1 + 248), a9);
  *(_BYTE *)(a1 + 65) = LauncherPolicy::IsLauncherCustomizationDisabled(v19);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(a1 + 32), a8);
  *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v9 + 8));
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)(v9 + 8));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 8)
                                                          + 24LL))(
                 *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                 144LL);
    if ( Instance >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
      *(_QWORD *)(a1 + 16) = Event;
      Instance = Event ? 0 : ResultFromKnownLastError();
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<CPinFlyoutThreadLifetime>::InternalRelease(a1 + 72);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CPinFlyoutThreadLifetime,CPinFlyoutThreadLifetime,void * &,CAutoHandle<void *>>(
                     (CPinFlyoutThreadLifetime **)(a1 + 72),
                     (__int64 *)(a1 + 16),
                     (void **)(v9 + 16));
        if ( Instance >= 0 )
        {
          Instance = DirectUI::ClassInfo<DUIFlipView,DirectUI::Element,DirectUI::StandardCreator<DUIFlipView>>::Register();
          if ( Instance >= 0 )
          {
            *(_QWORD *)v9 = 0LL;
            v21 = *(_QWORD *)(((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL));
            Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v21 + 48LL))(
                         v21,
                         a3,
                         a4,
                         a5,
                         (unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL);
            if ( Instance >= 0 )
            {
              Instance = CPinFlyoutThreadLifetime::SetPopupWindow(
                           *(CPinFlyoutThreadLifetime **)(a1 + 72),
                           *(struct IPopupWindow **)v9);
              if ( Instance >= 0 )
              {
                Instance = CSecondaryTilePopup::_SetDUIContentHelper(
                             (CSecondaryTilePopup *)(a1 - 8),
                             *(struct IPopupWindow **)v9,
                             v22);
                if ( Instance >= 0 )
                {
                  CSecondaryTilePopup::_SetUIAOptions(v23, *(struct IPopupWindow **)v9);
                  Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(
                    a1 + 40,
                    (unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                  {
                    Template_q(
                      Microsoft_Windows_Immersive_ShellHandle,
                      &SecondaryTile_FlyoutReadyToDisplay,
                      2 - (*(_BYTE *)(a1 + 64) != 0));
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                      Template_q(
                        Microsoft_Windows_Immersive_ShellHandle,
                        &SecondaryTile_FlyoutShowing_Stop,
                        2 - (*(_BYTE *)(a1 + 64) != 0));
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFC0uLL));
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v9 + 8));
LABEL_27:
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)(v9 + 16));
  return (unsigned int)Instance;
}
