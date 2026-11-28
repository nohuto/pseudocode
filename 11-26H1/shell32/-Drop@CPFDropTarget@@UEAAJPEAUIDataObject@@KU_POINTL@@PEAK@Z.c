/*
 * XREFs of ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18027EB8C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18027EBC8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x18042926C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x180429E54 (-_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPFDropTarget::Drop(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int FilteredDataObject; // ebx
  __int64 v8; // rcx
  IUnknown *v9; // rdi
  __int64 v10; // rcx
  __int64 *v11; // rax
  struct IDataObject *v13; // [rsp+30h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-2Ah]
  int v17; // [rsp+40h] [rbp-28h]

  *a5 = (a3 & 4) == 0 ? 4 : 0;
  v13 = 0LL;
  FilteredDataObject = CPFDropTarget::_GetFilteredDataObject((CPFDropTarget *)this, a2, &v13);
  if ( FilteredDataObject >= 0 )
  {
    FilteredDataObject = ((__int64 (__fastcall *)(IUnknown *))this[2]->lpVtbl[1].Release)(this[2]);
    if ( FilteredDataObject >= 0 )
    {
      FilteredDataObject = SHSimulateDrop(this[2], v13, a3, 0LL, a5);
      if ( FilteredDataObject >= 0 )
      {
        dwItem1_6 = 0;
        v17 = 0;
        dwItem1 = 10;
        dwItem1_2 = 15;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
      v9 = this[5];
      if ( FavoritesTelemetry::IsEnabled(v8) )
      {
        v11 = wil::details::static_lazy<FavoritesTelemetry>::get(
                v10,
                (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        FavoritesTelemetry::Shell_Favorites_DragInto_((FavoritesTelemetry *)v11, v9, FilteredDataObject);
      }
    }
    ((void (__fastcall *)(struct IDataObject *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)FilteredDataObject;
}
