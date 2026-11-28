/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1801FB050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801FAB50 (-GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18023C734 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  unsigned __int8 **v3; // r14
  int DisplayProperties; // edi
  struct IPropertyStore *v8; // rbx
  VARTYPE vt; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v12; // [rsp+70h] [rbp+30h] BYREF

  v3 = (unsigned __int8 **)((char *)this + 40);
  *a2 = 0LL;
  *a3 = 0;
  DisplayProperties = 0;
  if ( *((_QWORD *)this + 5) )
    goto LABEL_14;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &v12);
  if ( DisplayProperties >= 0 )
  {
    v8 = v12;
    pvar.vt = 0;
    DisplayProperties = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v12->lpVtbl->GetValue)(
                          v12,
                          &PKEY_ItemNameSortOverride,
                          &pvar);
    if ( DisplayProperties < 0 || (vt = pvar.vt) == 0 )
    {
      DisplayProperties = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v8->lpVtbl->GetValue)(
                            v8,
                            &PKEY_Tile_LongDisplayName,
                            &pvar);
      if ( DisplayProperties < 0 || (vt = pvar.vt) == 0 )
      {
        DisplayProperties = ((__int64 (__fastcall *)(struct IPropertyStore *, const DEVPROPKEY *, PROPVARIANT *))v8->lpVtbl->GetValue)(
                              v8,
                              &DEVPKEY_NAME,
                              &pvar);
        vt = pvar.vt;
      }
    }
    if ( DisplayProperties >= 0 )
    {
      if ( vt == 31 )
        DisplayProperties = GenerateSortKey(pvar.bstrVal, v3, (unsigned int *)this + 12);
      else
        DisplayProperties = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( DisplayProperties >= 0 )
  {
LABEL_14:
    *a2 = *v3;
    *a3 = *((_DWORD *)this + 12);
  }
  return (unsigned int)DisplayProperties;
}
