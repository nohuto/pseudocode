/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180020FA0
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180021540 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180020EBC (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x1800210FC (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180021B24 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // esi
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  struct IPropertyDescriptionRelatedPropertyInfo *v8; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-18h] BYREF
  struct IPropertyDescription *v10; // [rsp+30h] [rbp-10h] BYREF

  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v9) >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      if ( !CFrameWorkItem::_ShouldContinue(this) )
        break;
      lpVtbl = a3->lpVtbl;
      v10 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v10) >= 0
        && (int)CGetPropertiesWorkItem::_CacheProperty(this, a2, v10) >= 0 )
      {
        v8 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))v10->lpVtbl->QueryInterface)(
               v10,
               &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               &v8) >= 0 )
        {
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v8, L"System.RelatedProperty.Verb");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v8, L"System.RelatedProperty.Text");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v8, L"System.RelatedProperty.Icon");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v8, L"System.RelatedProperty.Tooltip");
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
  }
}
