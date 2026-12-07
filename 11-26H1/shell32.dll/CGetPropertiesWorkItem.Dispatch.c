/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyStoreCache **v3; // r14
  CStatusBarModuleInner **v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  CStatusBarModuleInner *v8; // rbx
  char v9; // dl
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-48h] BYREF

  v3 = (struct IPropertyStoreCache **)((char *)this + 136);
  v5 = (CStatusBarModuleInner **)((char *)this + 64);
  if ( *((_QWORD *)this + 17) && *v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &StatusBarModule_GetPropertiesWorkItemDispatch_Start,
        a3,
        1u,
        &v11);
    }
    CStatusBarModuleInner::OnPropertiesFetched(*v5, (const struct _tagpropertykey *)((char *)this + 108), *v3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      if ( *((_BYTE *)this + 129) )
      {
        v8 = *v5;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
        v9 = *((_BYTE *)this + 130);
        if ( *((_BYTE *)v8 + 330) != v9 )
        {
          CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(*v5, v9);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v6, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop, v7, 1u, &v11);
    }
  }
  *v5 = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v3, 0LL);
  return 0LL;
}
