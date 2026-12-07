/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_IShellItem_
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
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
