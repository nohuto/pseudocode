/*
 * XREFs of _lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402_ @ 0x180015870
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_97dac79e72495e24c09f3bd21abee402_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_97dac79e72495e24c09f3bd21abee402_@@@Z @ 0x180011AD4 (--$Make@V-$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18044B72C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_18044B72C.c)
 */

_QWORD *__fastcall lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx

  *a1 = *a2;
  v4 = a2[1];
  a1[1] = v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  a1[2] = 0LL;
  a1[3] = 0LL;
  v5 = a2[3];
  v6 = a2[2];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 2, v6, v5);
  a1[4] = 0LL;
  a1[5] = 0LL;
  v7 = a2[5];
  v8 = a2[4];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 4, v8, v7);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), (const struct AgileGitPtr *)(a2 + 6));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 7), (const struct AgileGitPtr *)(a2 + 7));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 8), (const struct AgileGitPtr *)(a2 + 8));
  a1[9] = a2[9];
  return a1;
}
