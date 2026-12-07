/*
 * XREFs of ??$make_shared@VShellViewCoordinatorHandler@KeyboardHosting@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$?0W4ShellView@Shell@UI@WindowsUdk@winrt@@@?$_Ref_count_obj2@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@QEAA@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rax
  void *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(88LL);
  v4 = std::_Ref_count_obj2<KeyboardHosting::ShellViewCoordinatorHandler>::_Ref_count_obj2<KeyboardHosting::ShellViewCoordinatorHandler>(
         (__int64)v6,
         a2);
  *a1 = v4 + 16;
  a1[1] = v4;
  return a1;
}
