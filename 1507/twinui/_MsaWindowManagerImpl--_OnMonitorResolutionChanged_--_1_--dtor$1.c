/*
 * XREFs of _MsaWindowManagerImpl::_OnMonitorResolutionChanged_::_1_::dtor$1 @ 0x18037F863
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::_OnMonitorResolutionChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((void *)(a2 + 32));
}
