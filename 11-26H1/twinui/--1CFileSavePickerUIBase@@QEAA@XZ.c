/*
 * XREFs of ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x18028A844
 * Callers:
 *     ??1CFileSavePickerUI@@UEAA@XZ @ 0x18028A81C (--1CFileSavePickerUI@@UEAA@XZ.c)
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x18028A874 (--1CFileSavePickerUIInternal@@UEAA@XZ.c)
 * Callees:
 *     ??1?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWorkAreaJointResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180101934 (--1-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell.c)
 */

void __fastcall CFileSavePickerUIBase::~CFileSavePickerUIBase(CFileSavePickerUIBase *this)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>((volatile signed __int32 **)this + 8);
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>((volatile signed __int32 **)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
}
