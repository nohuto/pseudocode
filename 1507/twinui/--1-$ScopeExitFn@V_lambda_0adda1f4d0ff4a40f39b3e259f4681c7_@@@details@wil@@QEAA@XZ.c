/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0adda1f4d0ff4a40f39b3e259f4681c7_@@@details@wil@@QEAA@XZ @ 0x1804F6420
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$3 @ 0x1804F8AC9 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$3.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ @ 0x180579070 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_0adda1f4d0ff4a40f39b3e259f4681c7_>::~ScopeExitFn<_lambda_0adda1f4d0ff4a40f39b3e259f4681c7_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    ShellExperienceHelpers::ModalWindowHelper::StopModal((ShellExperienceHelpers::ModalWindowHelper *)(*(_QWORD *)a1 + 128LL));
  }
}
