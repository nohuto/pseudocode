/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8f7c26e7c96dc862c29cf534ba769ec0_@@@details@wil@@QEAA@XZ @ 0x1803E22E8
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$2 @ 0x1803E3EF1 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

int __fastcall wil::details::ScopeExitFn<_lambda_8f7c26e7c96dc862c29cf534ba769ec0_>::~ScopeExitFn<_lambda_8f7c26e7c96dc862c29cf534ba769ec0_>(
        _BYTE *a1)
{
  void **v1; // rcx
  int result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (void **)(*(_QWORD *)a1 + 248LL);
    if ( *v1 )
      return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v1);
  }
  return result;
}
