/*
 * XREFs of ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD72C
 * Callers:
 *     _CreationThreadDispatcher::RunSync__lambda_9d27a1f8060be2b582c9c5889a92bb32____::_1_::dtor$1 @ 0x180162B4C (_CreationThreadDispatcher--RunSync__lambda_9d27a1f8060be2b582c9c5889a92bb32____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(char **a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1, a2);
}
