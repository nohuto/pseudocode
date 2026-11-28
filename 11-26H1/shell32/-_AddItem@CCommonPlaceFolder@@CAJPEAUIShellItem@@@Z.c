/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180427FB0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18027EB8C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18027EBC8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1804291C0 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x18042A86C (CPFDropTarget_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonPlaceFolder::_AddItem(IUnknown *punk)
{
  int Instance; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  v8 = 0LL;
  Instance = CPFDropTarget_CreateInstance(0LL, 0LL);
  if ( Instance >= 0 )
  {
    v7 = 0LL;
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 0LL,
                 &BHID_SFUIObject,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v7);
    if ( Instance >= 0 )
    {
      Instance = SHSimulateDrop(v8, v7, 0LL, 0LL, 0LL);
      if ( FavoritesTelemetry::IsEnabled(v3) )
      {
        v5 = wil::details::static_lazy<FavoritesTelemetry>::get(
               v4,
               (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        FavoritesTelemetry::Shell_Favorites_AddItem_((FavoritesTelemetry *)v5, punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
