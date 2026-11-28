/*
 * XREFs of ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803E7578
 * Callers:
 *     ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803E9B30 (-Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180400B70 (-Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18013F1E0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _BindCtx_SetValue<int>(struct IBindCtx *a1)
{
  HRESULT v2; // ebx
  struct IBindCtx v3; // rax
  HRESULT (__stdcall *RegisterObjectParam)(IBindCtx *, LPOLESTR, IUnknown *); // rax
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h]

  if ( a1 )
  {
    ppv = 0LL;
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v2 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v2 >= 0)
      && (v3.lpVtbl = a1->lpVtbl,
          v7 = *(_OWORD *)L"SHBindCtxPropertyBag",
          RegisterObjectParam = v3.lpVtbl->RegisterObjectParam,
          v8[0] = *(_OWORD *)L"xPropertyBag",
          *(_OWORD *)((char *)v8 + 10) = *(_OWORD *)L"ertyBag",
          v2 = ((__int64 (__fastcall *)(struct IBindCtx *, __int128 *, void *))RegisterObjectParam)(a1, &v7, ppv),
          v2 >= 0) )
    {
      v2 = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"ExplicitAssociationSuccessful", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
