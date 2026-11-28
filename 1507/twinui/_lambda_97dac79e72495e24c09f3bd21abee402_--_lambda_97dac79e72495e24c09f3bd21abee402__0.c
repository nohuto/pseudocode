/*
 * XREFs of _lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402__0 @ 0x1800161F0
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180016CC0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18044B72C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_18044B72C.c)
 */

_QWORD *__fastcall lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402__0(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        struct AgileGitPtr *a6,
        struct AgileGitPtr *a7,
        struct AgileGitPtr *a8,
        _QWORD *a9)
{
  __int64 v10; // rcx
  __int64 *v11; // r10
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *result; // rax

  *a1 = a2;
  v10 = *a3;
  v11 = a4;
  a1[1] = *a3;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
  a1[2] = 0LL;
  a1[3] = 0LL;
  v12 = v11[1];
  v13 = *v11;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 2, v13, v12);
  a1[4] = 0LL;
  a1[5] = 0LL;
  v14 = a5[1];
  v15 = *a5;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 4, v15, v14);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), a6);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 7), a7);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 8), a8);
  result = a1;
  a1[9] = *a9;
  return result;
}
