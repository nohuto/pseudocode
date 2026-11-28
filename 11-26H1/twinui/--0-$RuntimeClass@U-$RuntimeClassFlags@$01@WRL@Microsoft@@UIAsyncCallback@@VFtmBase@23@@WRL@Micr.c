/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18002E15C
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x18001787C (CreationThreadDispatcher--RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___ @ 0x180017A80 (CreationThreadDispatcher--RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___.c)
 *     CreateAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___ @ 0x1800FC648 (CreateAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x18016BD4C (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___ @ 0x1803142FC (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_2622211481a6421fda128fef999f1403_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@@12@$$QEAV_lambda_2622211481a6421fda128fef999f1403_@@@Z @ 0x180317FAC (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_26222.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_2532627ee91e5689ab33889d448b5821_____lambda_2532627ee91e5689ab33889d448b5821___ @ 0x18035F3BC (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_2532627ee91e5689ab33889d448b5821_.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
  *(_QWORD *)(a1 + 8) = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
