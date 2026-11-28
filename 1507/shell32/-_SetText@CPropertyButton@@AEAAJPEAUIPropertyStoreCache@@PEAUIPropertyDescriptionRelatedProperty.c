/*
 * XREFs of ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803E7B6C
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E6FBC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     sub_180020DA4 @ 0x180020DA4 (sub_180020DA4.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyButton::_SetText(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  int v8; // ebx
  struct IUnknown *v9; // rdi
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  struct IUnknown *v15; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a3->lpVtbl;
  v15 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Text",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v15) < 0 )
    ATL::AtlComPtrAssign(&v15, a4);
  memset(&pvar, 0, sizeof(pvar));
  v8 = sub_180020DA4((__int64)a2, (__int64)v15, &pvar);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v9 = v15;
    CoTaskMemFree(0LL);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))v9->lpVtbl[7].AddRef)(
           v9,
           &pvar,
           0LL,
           &pv);
    if ( v8 >= 0 )
    {
      v11 = (const unsigned __int16 *)pv;
      v12 = StrToID(L"PropertyText", v10);
      Descendent = DirectUI::Element::FindDescendent(this, v12);
      v8 = DirectUI::Element::SetContentString(Descendent, v11);
      if ( v8 >= 0 )
        v8 = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    }
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  return (unsigned int)v8;
}
