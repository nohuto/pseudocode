/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ @ 0x180579070
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_0adda1f4d0ff4a40f39b3e259f4681c7_@@@details@wil@@QEAA@XZ @ 0x1804F6420 (--1-$ScopeExitFn@V_lambda_0adda1f4d0ff4a40f39b3e259f4681c7_@@@details@wil@@QEAA@XZ.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1804F8750 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(HWND *this)
{
  if ( *((_BYTE *)this + 16) )
    EnableWindow(this[1], 1);
  RemovePropW(this[1], L"ModalExperienceWindowProp");
  *this = 0LL;
  this[1] = 0LL;
}
