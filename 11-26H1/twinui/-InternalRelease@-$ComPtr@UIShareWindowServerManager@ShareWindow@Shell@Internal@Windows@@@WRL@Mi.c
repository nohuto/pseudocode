/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB0E8
 * Callers:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180090BEC (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800CB340 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DB0DC (--1-$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1801F7158 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18020D8EC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024EA7C (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024EC18 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ??1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ @ 0x180266CB8 (--1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026DE30 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z @ 0x180271154 (-_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperi.c)
 *     ?RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV?$ComPtr@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180271BD8 (-RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV-$ComPtr@U.c)
 *     ??1TouchpadGestureInputProvider@@UEAA@XZ @ 0x180368194 (--1TouchpadGestureInputProvider@@UEAA@XZ.c)
 *     _lambda_15233fa921a0119057d84212b646a627_::operator() @ 0x1803681C4 (_lambda_15233fa921a0119057d84212b646a627_--operator().c)
 *     _lambda_2b54bda04e817165c9ec33a82a7565ad_::operator() @ 0x18036827C (_lambda_2b54bda04e817165c9ec33a82a7565ad_--operator().c)
 *     _lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator() @ 0x180368334 (_lambda_828328da3c3d16a9c1ee0c7301aa82ab_--operator().c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
