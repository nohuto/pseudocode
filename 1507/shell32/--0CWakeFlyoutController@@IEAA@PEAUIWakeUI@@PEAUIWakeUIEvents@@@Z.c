/*
 * XREFs of ??0CWakeFlyoutController@@IEAA@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x180467B00
 * Callers:
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x180467E80 (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWakeFlyoutController *__fastcall CWakeFlyoutController::CWakeFlyoutController(
        CWakeFlyoutController *this,
        struct IWakeUI *a2,
        struct IWakeUIEvents *a3)
{
  CWakeFlyoutController *result; // rax

  *(_QWORD *)this = &CWakeFlyoutController::`vftable';
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IWakeUI *))(*(_QWORD *)a2 + 8LL))(a2);
  result = this;
  *((_QWORD *)this + 2) = a3;
  return result;
}
