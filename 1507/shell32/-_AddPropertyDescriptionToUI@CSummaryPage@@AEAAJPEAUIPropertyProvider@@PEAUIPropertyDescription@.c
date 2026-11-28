/*
 * XREFs of ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x18037D680
 * Callers:
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x18037D528 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIPropertyValue@@PEAPEAU1@@Z @ 0x18037CB5C (-Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIProp.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x18037CE54 (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x18037D838 (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z @ 0x18037D8DC (-_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x18037DF24 (-_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEA.c)
 */

__int64 __fastcall CSummaryPage::_AddPropertyDescriptionToUI(
        CSummaryPage *this,
        struct IPropertyProvider *a2,
        struct IPropertyDescription *a3)
{
  int ValueAndValueString; // esi
  CSummaryPage *v7; // rcx
  struct PROPLISTVIEWDATA *v9; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyValue *v12; // [rsp+48h] [rbp-28h] BYREF
  struct IPropertyStoreCapabilities *v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[4]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v15[4]; // [rsp+5Ch] [rbp-14h] BYREF

  ValueAndValueString = ((__int64 (__fastcall *)(struct IPropertyDescription *, unsigned __int16 **))a3->lpVtbl->GetDisplayName)(
                          a3,
                          &v10);
  if ( ValueAndValueString >= 0
    || (ValueAndValueString = ((__int64 (__fastcall *)(struct IPropertyDescription *, unsigned __int16 **))a3->lpVtbl->GetCanonicalName)(
                                a3,
                                &v10),
        ValueAndValueString >= 0) )
  {
    ((void (__fastcall *)(struct IPropertyDescription *, __int64, _BYTE *))a3->lpVtbl->GetTypeFlags)(a3, 4LL, v15);
    if ( (v15[0] & 4) != 0 )
    {
      CSummaryPage::_AddPropertyGroup(this, v10);
    }
    else
    {
      ValueAndValueString = CSummaryPage::_GetValueAndValueString(v7, a2, a3, &v12, (unsigned __int16 **)&pv);
      if ( ValueAndValueString >= 0 )
      {
        ((void (__fastcall *)(struct IPropertyDescription *, _BYTE *))a3->lpVtbl->GetViewFlags)(a3, v14);
        if ( (v14[0] & 0x20) == 0 || *(_WORD *)pv )
        {
          ValueAndValueString = (**(__int64 (__fastcall ***)(struct IPropertyProvider *, GUID *, struct IPropertyStoreCapabilities **))a2)(
                                  a2,
                                  &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                                  &v13);
          if ( ValueAndValueString >= 0 )
          {
            ValueAndValueString = PROPLISTVIEWDATA::Create(v13, (IUnknown *)a3, (IUnknown *)v12, (IUnknown ***)&v9);
            if ( ValueAndValueString >= 0
              && (int)CSummaryPage::_AddPropertyValue(this, v9, v10, (const unsigned __int16 *)pv) < 0 )
            {
              PROPLISTVIEWDATA::Destroy(v9);
            }
            ((void (__fastcall *)(struct IPropertyStoreCapabilities *))v13->lpVtbl->Release)(v13);
          }
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(struct IPropertyValue *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)ValueAndValueString;
}
