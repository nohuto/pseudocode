/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1801BCEA4
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$53 @ 0x1804129B1 (_CPickerController--_CPickerController_--_1_--dtor$53.c)
 *     _CPickerController::CPickerController_::_1_::dtor$53 @ 0x1804232A2 (_CPickerController--CPickerController_--_1_--dtor$53.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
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
