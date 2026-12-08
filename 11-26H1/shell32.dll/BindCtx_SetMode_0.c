/*
 * XREFs of BindCtx_SetMode_0
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    ((void (__fastcall *)(IBindCtx *, __int64))a1->lpVtbl->AddRef)(a1, a2);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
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
    SafeRelease<IUpdatableItemSet>((IUnknown *)a3);
  }
  return (unsigned int)BindCtx;
}
