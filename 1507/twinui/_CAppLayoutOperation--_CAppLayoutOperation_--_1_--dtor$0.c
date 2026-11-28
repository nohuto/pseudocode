/*
 * XREFs of _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$0 @ 0x180496074
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppLayout>::~ComPtr<IAppLayout>(
           (CAppLayout **)(*(_QWORD *)(a2 + 64) + 24LL),
           (volatile int *)a2);
}
