/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_99f01dc2a4c5cc48c3a404b9d94a1cc3____::_1_::dtor$0 @ 0x1803FC502
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_99f01dc2a4c5cc48c3a404b9d94a1cc3____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
