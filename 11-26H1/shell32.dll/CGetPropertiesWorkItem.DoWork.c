/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGetPropertiesWorkItem::DoWork(CGetPropertiesWorkItem *this, __int64 a2, __int64 a3)
{
  ULONGLONG Ptr; // rcx
  int PropertyDescriptionList; // edi
  __int64 v6; // r8
  ULONGLONG *v7; // rbx
  bool ShouldBeVisible; // al
  char v10[8]; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyStore *v11; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &StatusBarModule_GetPropertiesWorkItemDoWork_Start,
      a3,
      1u,
      &v12);
  }
  v11 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork(this, &v11);
  if ( PropertyDescriptionList < 0 )
  {
    goto LABEL_12;
  }
  if ( CFrameWorkItem::_ShouldContinue(this) )
  {
    v12.Ptr = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
                                this,
                                v11,
                                (struct IPropertyDescriptionList **)&v12);
    if ( PropertyDescriptionList >= 0 && CFrameWorkItem::_ShouldContinue(this) )
    {
      CGetPropertiesWorkItem::_CachePropertyList(this, v11, (struct IPropertyDescriptionList *)v12.Ptr);
    }
    Ptr = v12.Ptr;
    if ( v12.Ptr )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v12.Ptr + 16LL))(v12.Ptr);
    }
    if ( PropertyDescriptionList < 0 )
    {
      goto LABEL_12;
    }
  }
  if ( CFrameWorkItem::_ShouldContinue(this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 129) )
    {
      ShouldBeVisible = CGetPropertiesWorkItem::DisclaimerShouldBeVisible(this);
      *((_BYTE *)this + 130) = ShouldBeVisible;
      if ( ShouldBeVisible )
      {
        LODWORD(v12.Ptr) = 3;
        v10[0] = 1;
      }
      else
      {
        LODWORD(v12.Ptr) = 2;
        v10[0] = 0;
      }
      StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(
        v10,
        (int *)&v12);
    }
  }
  else
  {
LABEL_12:
    v7 = (ULONGLONG *)((char *)this + 136);
    if ( v7 )
    {
      Ptr = *v7;
      if ( *v7 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      *v7 = 0LL;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(Ptr, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop, v6, 1u, &v12);
  }
  if ( v11 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PropertyDescriptionList;
}
