/*
 * XREFs of _ShellPositionerManager::ChangeMonitor_::_1_::dtor$0 @ 0x180493547
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellPositionerManager::ChangeMonitor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((void *)(a2 + 48));
}
