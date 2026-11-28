/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_7dcf2d46e1cb51aa081cb0346540ca4a____::_1_::dtor$0 @ 0x1803F0C5A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7dcf2d46e1cb51aa081cb0346540ca4a____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
