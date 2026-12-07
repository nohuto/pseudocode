/*
 * XREFs of CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  *((_DWORD *)Block + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)Block + 4);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
