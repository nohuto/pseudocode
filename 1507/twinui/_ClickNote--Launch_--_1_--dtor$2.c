/*
 * XREFs of _ClickNote::Launch_::_1_::dtor$2 @ 0x18044C6D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ClickNote::Launch_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 56),
           (volatile int *)a2);
}
