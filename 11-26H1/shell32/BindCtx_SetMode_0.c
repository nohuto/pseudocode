/*
 * XREFs of BindCtx_SetMode_0 @ 0x1802C22B8
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_SetMode_0(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8 = 16LL;
  v9 = 0LL;
  if ( a1
    && (v6 = ((__int64 (__fastcall *)(IBindCtx *, __int64 *))a1->lpVtbl->GetBindOptions)(a1, &v8),
        LODWORD(v9) = 0,
        BindCtx = v6,
        v6 < 0)
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, __int64 *))(*a3)->lpVtbl->SetBindOptions)(*a3, &v8), BindCtx < 0) )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
