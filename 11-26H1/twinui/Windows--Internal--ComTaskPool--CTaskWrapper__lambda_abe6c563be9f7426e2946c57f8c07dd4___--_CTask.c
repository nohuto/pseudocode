/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::_CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x18020A558
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903___::_scalar_deleting_destructor_ @ 0x18020AA90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::_scalar_deleting_destructor_ @ 0x18034A720 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::_CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
