/*
 * XREFs of ??1?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD5A4
 * Callers:
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$2 @ 0x1801628AF (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLaunchToMonitor_CLaunchToMonitor_HMONITOR_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x180163674 (_Microsoft--WRL--Details--MakeAndInitialize_CLaunchToMonitor_CLaunchToMonitor_HMONITOR_______ptr.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CLaunchToMonitor>::~ComPtr<CLaunchToMonitor>(__int64 *a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(a1, a2);
}
