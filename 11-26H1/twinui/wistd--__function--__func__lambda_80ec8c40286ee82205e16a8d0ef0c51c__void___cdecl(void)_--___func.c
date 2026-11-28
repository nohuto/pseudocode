/*
 * XREFs of wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::___func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_ @ 0x1802C5558
 * Callers:
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x1802C55B0 (wistd--__function--__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_--_scalar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void **__fastcall wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__::___func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  result = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  *a1 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  return result;
}
