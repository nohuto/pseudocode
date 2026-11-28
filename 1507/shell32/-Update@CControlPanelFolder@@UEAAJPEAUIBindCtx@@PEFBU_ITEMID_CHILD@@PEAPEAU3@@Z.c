/*
 * XREFs of ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18037B040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x180379EF8 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 */

__int64 __fastcall CControlPanelFolder::Update(
        CControlPanelFolder *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        LPITEMIDLIST *a4)
{
  HRESULT v7; // esi
  IPropertyBag *propBag; // [rsp+20h] [rbp-48h] BYREF
  PWSTR value; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 )
  {
    value = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)&propBag) >= 0 )
    {
      v7 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( v7 >= 0 )
      {
        _BindCtx_SetValue<int>(a2);
        CoTaskMemFree(value);
      }
    }
  }
  return SHILCloneFirst(a3, a4);
}
