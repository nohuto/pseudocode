/*
 * XREFs of ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18042F58C
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18015E5EC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam_5 @ 0x18042EF48 (BindCtx_CreateWithObjectParam_5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbandPin::_GetShellItem(CTaskbandPin *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  int v5; // edi
  void **v6; // r9
  IBindCtx *v7; // rbx
  IBindCtx *pbc; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = BindCtx_CreateWithObjectParam_5((__int64)this, (__int64)a2, &pbc);
  if ( v5 >= 0 )
  {
    v6 = (void **)a3;
    v7 = pbc;
    v5 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
    ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
