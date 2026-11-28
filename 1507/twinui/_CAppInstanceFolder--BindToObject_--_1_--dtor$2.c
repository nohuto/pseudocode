/*
 * XREFs of _CAppInstanceFolder::BindToObject_::_1_::dtor$2 @ 0x1803CEA68
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppInstanceFolder::BindToObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
           (_QWORD **)(a2 + 120),
           (volatile int *)a2);
}
