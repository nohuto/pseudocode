/*
 * XREFs of ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDA64
 * Callers:
 *     _CreationThreadDispatcher::RunSync__lambda_9d27a1f8060be2b582c9c5889a92bb32____::_1_::dtor$0 @ 0x180162B40 (_CreationThreadDispatcher--RunSync__lambda_9d27a1f8060be2b582c9c5889a92bb32____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::~ComPtr<IAsyncCallbackDispatcher>(
        _DWORD **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(a1, a2);
}
