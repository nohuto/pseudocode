/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C
 * Callers:
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A50E0 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180110C60 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1801352E8 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CSwitchController@@UEAA@XZ @ 0x180136D3C (--1CSwitchController@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1801BCEA4 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1803410D0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18034242C (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CFileSystemTileUIFactory@@UEAA@XZ @ 0x18034B278 (--1CFileSystemTileUIFactory@@UEAA@XZ.c)
 *     ??1CFileSystemElement@@UEAA@XZ @ 0x1803648F4 (--1CFileSystemElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CFileSystemElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803671B8 (-SetTaskScheduler@CFileSystemElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x18037FCE0 (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18045EF6C (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180462D40 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18050D784 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180547E04 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18054818C (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
