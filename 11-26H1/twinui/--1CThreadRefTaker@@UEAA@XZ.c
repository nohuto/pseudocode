/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x180119D50
 * Callers:
 *     ??1CActionExecutionBroker@@UEAA@XZ @ 0x180119CD8 (--1CActionExecutionBroker@@UEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18011A0E0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CMainWindowHandler@@UEAA@XZ @ 0x18011BBEC (--1CMainWindowHandler@@UEAA@XZ.c)
 *     ??1CHostedFlow@@UEAA@XZ @ 0x18011D5E0 (--1CHostedFlow@@UEAA@XZ.c)
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x18011D640 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x18011F61C (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18012CAA0 (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x18012D0E0 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180148780 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ @ 0x180155218 (--1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ @ 0x18015524C (--1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x180160D1C (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801AC26C (--1CContactMessageActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ @ 0x1801AC2DC (--1CContactMapActivatedEventArgs@@UEAA@XZ.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x1801F335C (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x18028A06C (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CFileUpdateResult@@UEAA@XZ @ 0x180299864 (--1CFileUpdateResult@@UEAA@XZ.c)
 *     ??1?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1802B5D68 (--1-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Stora.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B6074 (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x1802B61B4 (--1CUpdateFilesResult@@UEAA@XZ.c)
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x1802B61F4 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x18034A5CC (--1CSplashScreenEvents@@EEAA@XZ.c)
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x18034B7E8 (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18034CE08 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??1CStorageLibraryUI@@UEAA@XZ @ 0x180357E7C (--1CStorageLibraryUI@@UEAA@XZ.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1803B8F84 (--1CProximityShareOperation@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
