/*
 * XREFs of std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Do_call(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CContainerVisual::RemoveChild(*(CContainerVisual **)(a1 + 8), *(struct CVisualProxy ***)(a1 + 24));
  CCursorVisual::SetUpdateEvent(*(CCursorVisualProxy ***)(a1 + 16), 0LL);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
}
