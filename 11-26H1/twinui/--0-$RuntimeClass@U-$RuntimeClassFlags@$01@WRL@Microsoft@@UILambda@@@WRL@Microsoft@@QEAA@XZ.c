/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A0D18
 * Callers:
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f_____lambda_a6cf6a673484732d713ad8e6af2c846f__const_&_ @ 0x1803A0584 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f___.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b_____lambda_f5f1b0bddc1351bc23840afa8aa5e32b__const_&_ @ 0x1803A061C (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180015FD8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>(
        _QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
