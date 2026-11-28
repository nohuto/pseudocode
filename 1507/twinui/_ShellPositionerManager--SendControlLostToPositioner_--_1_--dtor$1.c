/*
 * XREFs of _ShellPositionerManager::SendControlLostToPositioner_::_1_::dtor$1 @ 0x180493AAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ShellPositionerManager::SendControlLostToPositioner_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((CEnumerableObjectCollection **)(a2 + 64));
}
