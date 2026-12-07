/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CPFDropTarget_CreateInstance
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonPlaceFolder::_AddItem(IUnknown *punk)
{
  int Instance; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  Instance = CPFDropTarget_CreateInstance(0LL, 0LL, &GUID_00000122_0000_0000_c000_000000000046, (void **)&v8);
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
