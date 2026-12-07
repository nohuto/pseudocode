/*
 * XREFs of ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ
 * Callers:
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveMode::_UpdateFallbackWindow(CImmersiveMode *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 48LL))(
    *((_QWORD *)this + 41),
    (unsigned int)(*((_DWORD *)this + 80) == 1) + 1);
}
