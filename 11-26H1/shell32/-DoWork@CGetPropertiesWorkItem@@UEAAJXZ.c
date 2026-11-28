/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800CC6B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x1800CBC78 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x1800CC870 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800CCBA0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800CD06C (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1802016E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x180244100 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ @ 0x1803BAA00 (-DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGetPropertiesWorkItem::DoWork(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  struct IPropertyDescriptionList *v4; // rcx
  int PropertyDescriptionList; // edi
  __int64 v6; // r8
  struct IPropertyDescriptionList **v7; // rbx
  bool ShouldBeVisible; // al
  char v10[8]; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyStore *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &StatusBarModule_GetPropertiesWorkItemDoWork_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v11 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork(this, &v11);
  if ( PropertyDescriptionList < 0 )
    goto LABEL_12;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
  {
    v12[0] = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(this, v11, v12);
    if ( PropertyDescriptionList >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      CGetPropertiesWorkItem::_CachePropertyList(this, v11, v12[0]);
    v4 = v12[0];
    if ( v12[0] )
      ((void (__fastcall *)(struct IPropertyDescriptionList *))v12[0]->lpVtbl->Release)(v12[0]);
    if ( PropertyDescriptionList < 0 )
      goto LABEL_12;
  }
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 129) )
    {
      ShouldBeVisible = CGetPropertiesWorkItem::DisclaimerShouldBeVisible(this);
      *((_BYTE *)this + 130) = ShouldBeVisible;
      if ( ShouldBeVisible )
      {
        LODWORD(v12[0]) = 3;
        v10[0] = 1;
      }
      else
      {
        LODWORD(v12[0]) = 2;
        v10[0] = 0;
      }
      StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v10, v12);
    }
  }
  else
  {
LABEL_12:
    v7 = (struct IPropertyDescriptionList **)((char *)this + 136);
    if ( v7 )
    {
      v4 = *v7;
      if ( *v7 )
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v4->lpVtbl->Release)(v4);
      *v7 = 0LL;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &StatusBarModule_GetPropertiesWorkItemDoWork_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( v11 )
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  return (unsigned int)PropertyDescriptionList;
}
