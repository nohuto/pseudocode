/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18000A688
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000AB04 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v7; // esi
  const WCHAR *bstrVal; // rcx
  const WCHAR *v10; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  pvar.vt = 0;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &pvar);
  if ( v7 >= 0 )
  {
    bstrVal = pvar.bstrVal;
    if ( pvar.vt != 31 || !pvar.hVal.QuadPart )
    {
      if ( pvar.vt != 8 )
      {
        v7 = -2147023728;
        goto LABEL_6;
      }
      v10 = &pvParam;
      if ( pvar.hVal.QuadPart )
        v10 = pvar.bstrVal;
      bstrVal = v10;
    }
    v7 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
    if ( v7 >= 0 )
      ((void (__fastcall *)(_QWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
  }
LABEL_6:
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
