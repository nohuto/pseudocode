/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopTabletModePolicy@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _VirtualDesktopTabletModePolicy_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivilegedForegroundOperations@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopTabletModePolicy>::~ComPtr<VirtualDesktopTabletModePolicy>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CPrivilegedForegroundOperations>::InternalRelease(a1);
}
