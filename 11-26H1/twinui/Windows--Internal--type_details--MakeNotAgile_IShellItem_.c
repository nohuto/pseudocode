/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x180356CEC
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x18035CFB0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_18035CFB0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180087020 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 */

struct IInspectable **__fastcall Windows::Internal::type_details::MakeNotAgile_IShellItem_(
        struct IInspectable **a1,
        Microsoft::WRL::WeakRef *this,
        int *a3)
{
  *a1 = 0LL;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a1);
    *a3 = Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
  }
  return a1;
}
