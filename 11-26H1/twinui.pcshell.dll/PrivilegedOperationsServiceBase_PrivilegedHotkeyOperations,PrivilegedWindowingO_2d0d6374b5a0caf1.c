/*
 * XREFs of ??1?$PrivilegedOperationsServiceBase@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@QEAA@XZ
 * Callers:
 *     ??1?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@QEAA@XZ
 * Callees:
 *     ??1?$PrivilegedOperationsServiceBase@VPrivilegedWindowingOperations@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall PrivilegedOperationsServiceBase<PrivilegedHotkeyOperations,PrivilegedWindowingOperations>::~PrivilegedOperationsServiceBase<PrivilegedHotkeyOperations,PrivilegedWindowingOperations>(
        volatile signed __int32 **a1)
{
  Microsoft::WRL::ComPtr<PrivilegedWindowOwnershipOperations>::InternalRelease(a1 + 2);
  return PrivilegedOperationsServiceBase<PrivilegedWindowingOperations>::~PrivilegedOperationsServiceBase<PrivilegedWindowingOperations>(a1);
}
