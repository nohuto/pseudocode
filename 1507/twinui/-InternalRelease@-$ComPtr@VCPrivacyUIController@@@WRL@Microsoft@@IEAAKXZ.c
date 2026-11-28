/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x180503D2C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180503F8C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18050532C (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUIController@@AEAAJAEBV_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@Z @ 0x18050A6F0 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUICo.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUIController@@AEAAJAEBV_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@Z @ 0x18050A79C (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUICo.c)
 *     _lambda_8001666b13dd19fbe1f2a15f549c5f2b_::__lambda_8001666b13dd19fbe1f2a15f549c5f2b_ @ 0x18050AA18 (_lambda_8001666b13dd19fbe1f2a15f549c5f2b_--__lambda_8001666b13dd19fbe1f2a15f549c5f2b_.c)
 *     _lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator() @ 0x18050AD48 (_lambda_f20f80040a7a9f497c71c2b3d15def9d_--operator().c)
 *     ??_E?$CTaskWrapper@V_lambda_7dd4681d315f1e35ef9c8a4c01f1f05a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18050ADD0 (--_E-$CTaskWrapper@V_lambda_7dd4681d315f1e35ef9c8a4c01f1f05a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18050AF10 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18050CA10 (-s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@.c)
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18050CAD0 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005FD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@U.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
