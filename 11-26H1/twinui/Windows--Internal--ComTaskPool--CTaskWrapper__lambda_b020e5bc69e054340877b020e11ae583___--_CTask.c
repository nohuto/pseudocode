/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::_CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x180303760
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::_scalar_deleting_destructor_ @ 0x180303790 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::_CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
