/*
 * XREFs of _CFloatingBarHWNDHost::CreateInstance_::_1_::dtor$3 @ 0x180430D5B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFloatingBarHWNDHost::CreateInstance_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IRawElementProviderSimple>::~ComPtr<IRawElementProviderSimple>(
           (_QWORD **)(*(_QWORD *)(a2 + 176) + 48LL),
           (volatile int *)a2);
}
