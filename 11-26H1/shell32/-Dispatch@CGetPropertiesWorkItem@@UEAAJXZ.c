/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180183AB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x1800902D8 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1802016E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180240994 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803BC468 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_1803BC468.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyStoreCache **v3; // r14
  CStatusBarModuleInner **v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  CStatusBarModuleInner *v8; // rbx
  char v9; // dl
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF

  v3 = (struct IPropertyStoreCache **)((char *)this + 136);
  v5 = (CStatusBarModuleInner **)((char *)this + 64);
  if ( *((_QWORD *)this + 17) && *v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &StatusBarModule_GetPropertiesWorkItemDispatch_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    CStatusBarModuleInner::OnPropertiesFetched(*v5, (const struct _tagpropertykey *)((char *)this + 108), *v3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      if ( *((_BYTE *)this + 129) )
      {
        v8 = *v5;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
        v9 = *((_BYTE *)this + 130);
        if ( *((_BYTE *)v8 + 330) != v9 )
          CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(*v5, v9);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &StatusBarModule_GetPropertiesWorkItemDispatch_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
  }
  *v5 = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v3, 0LL);
  return 0LL;
}
