/*
 * XREFs of CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::_scalar_deleting_destructor_ @ 0x180030C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  *((_DWORD *)Block + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)Block + 4);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
