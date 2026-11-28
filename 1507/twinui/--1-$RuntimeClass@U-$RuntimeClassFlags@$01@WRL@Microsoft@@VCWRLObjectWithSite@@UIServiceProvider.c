/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvider@@UIOpenWithTypeOverride@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAA@XZ @ 0x1801E2A6C
 * Callers:
 *     _COpenWithTypeOverride::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801E3413 (_COpenWithTypeOverride--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1803CE569 (_CAppInstanceFolder--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CNavigationBar::_CNavigationBar_::_1_::dtor$0 @ 0x180440DF6 (_CNavigationBar--_CNavigationBar_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1,
        volatile int *a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 8), a2);
}
