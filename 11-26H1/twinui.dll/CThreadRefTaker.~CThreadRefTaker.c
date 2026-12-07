/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ
 * Callers:
 *     ??1?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ
 *     ??1CActionExecutionBroker@@UEAA@XZ
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ
 *     ??1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ
 *     ??1CFilePicker@@UEAA@XZ
 *     ??1CFileUpdateResult@@UEAA@XZ
 *     ??1CHostedFlow@@UEAA@XZ
 *     ??1CHostedFlyoutHandler@@UEAA@XZ
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??1CMainWindowHandler@@UEAA@XZ
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ
 *     ??1CProximityShareOperation@@UEAA@XZ
 *     ??1CSplashScreenEvents@@EEAA@XZ
 *     ??1CSplashScreenTimer@@EEAA@XZ
 *     ??1CSplashScreenUIController@@UEAA@XZ
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ
 *     ??1CStorageLibraryUI@@UEAA@XZ
 *     ??1CUpdateFilesResult@@UEAA@XZ
 *     ??1CUpdateFilesResultArray@@UEAA@XZ
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
