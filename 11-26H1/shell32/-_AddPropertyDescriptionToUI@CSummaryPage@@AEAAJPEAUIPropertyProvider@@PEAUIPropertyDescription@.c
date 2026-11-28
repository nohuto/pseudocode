/*
 * XREFs of ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x180432244
 * Callers:
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x180432110 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIPropertyValue@@PEAPEAU1@@Z @ 0x1804316E4 (-Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIProp.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1804319AC (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1804323FC (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z @ 0x1804324B0 (-_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x180432AD4 (-_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_AddPropertyDescriptionToUI(
        CSummaryPage *this,
        struct IPropertyProvider *a2,
        struct IPropertyDescription *a3)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int ValueAndValueString; // ebx
  struct IPropertyDescriptionVtbl *v8; // rax
  CSummaryPage *v9; // rcx
  struct IPropertyDescriptionVtbl *v10; // rax
  __int64 (__fastcall **v11)(struct IPropertyProvider *, GUID *, struct IPropertyStoreCapabilities **); // rax
  struct PROPLISTVIEWDATA *v13; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyStoreCapabilities *v16; // [rsp+48h] [rbp-28h] BYREF
  struct IPropertyValue *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+5Ch] [rbp-14h] BYREF

  lpVtbl = a3->lpVtbl;
  v14 = 0LL;
  ValueAndValueString = ((__int64 (__fastcall *)(struct IPropertyDescription *, unsigned __int16 **))lpVtbl->GetDisplayName)(
                          a3,
                          &v14);
  if ( ValueAndValueString >= 0
    || (ValueAndValueString = ((__int64 (__fastcall *)(struct IPropertyDescription *, unsigned __int16 **))a3->lpVtbl->GetCanonicalName)(
                                a3,
                                &v14),
        ValueAndValueString >= 0) )
  {
    v8 = a3->lpVtbl;
    v18 = 0;
    ((void (__fastcall *)(struct IPropertyDescription *, __int64, int *))v8->GetTypeFlags)(a3, 4LL, &v18);
    if ( (v18 & 4) != 0 )
    {
      CSummaryPage::_AddPropertyGroup(this, v14);
    }
    else
    {
      v17 = 0LL;
      pv = 0LL;
      ValueAndValueString = CSummaryPage::_GetValueAndValueString(v9, a2, a3, &v17, (unsigned __int16 **)&pv);
      if ( ValueAndValueString >= 0 )
      {
        v10 = a3->lpVtbl;
        v19 = 0;
        ((void (__fastcall *)(struct IPropertyDescription *, int *))v10->GetViewFlags)(a3, &v19);
        if ( (v19 & 0x20) == 0 || *(_WORD *)pv )
        {
          v11 = *(__int64 (__fastcall ***)(struct IPropertyProvider *, GUID *, struct IPropertyStoreCapabilities **))a2;
          v16 = 0LL;
          ValueAndValueString = (*v11)(a2, &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc, &v16);
          if ( ValueAndValueString >= 0 )
          {
            v13 = 0LL;
            ValueAndValueString = PROPLISTVIEWDATA::Create(v16, (IUnknown *)a3, (IUnknown *)v17, (IUnknown ***)&v13);
            if ( ValueAndValueString >= 0
              && (int)CSummaryPage::_AddPropertyValue(this, v13, v14, (const unsigned __int16 *)pv) < 0 )
            {
              PROPLISTVIEWDATA::Destroy(v13);
            }
            ((void (__fastcall *)(struct IPropertyStoreCapabilities *))v16->lpVtbl->Release)(v16);
          }
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(struct IPropertyValue *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    CoTaskMemFree(v14);
  }
  return (unsigned int)ValueAndValueString;
}
