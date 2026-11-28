/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800EE0CC
 * Callers:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1800D1044 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x180101F20 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18024861C (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x180254F64 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180256734 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E58BC (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E9CD0 (--1AccountsSettingsController@@MEAA@XZ.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1800C03F4 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

shell::TaskScheduler *__fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        shell::TaskScheduler **a1)
{
  shell::TaskScheduler *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return shell::TaskScheduler::`scalar deleting destructor'(result);
  return result;
}
