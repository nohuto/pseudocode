/*
 * XREFs of _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$2 @ 0x180496094
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppLayout>::~ComPtr<IAppLayout>(
           (CAppLayout **)(*(_QWORD *)(a2 + 64) + 40LL),
           (volatile int *)a2);
}
