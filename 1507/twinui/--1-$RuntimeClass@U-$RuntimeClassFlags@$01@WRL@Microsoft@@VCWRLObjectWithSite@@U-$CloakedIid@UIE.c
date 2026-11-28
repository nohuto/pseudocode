/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U?$CloakedIid@UIExecuteCommand@@@23@U?$CloakedIid@UIObjectWithSelection@@@23@U?$CloakedIid@UIInitializeCommand@@@23@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UEAA@XZ @ 0x1801B90AC
 * Callers:
 *     _CAssociationLaunchExecuteCommand::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180162708 (_CAssociationLaunchExecuteCommand--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1,
        volatile int *a2)
{
  *(_DWORD *)(a1 + 52) = -1073741823;
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 8), a2);
}
