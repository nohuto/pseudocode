/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 */

__int64 __fastcall CDevicesFlow::_InitializePrintContract(CDevicesFlow *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(this, (PrintFlow **)this + 30, a3, a4, (HANDLE *)this + 28);
}
