/*
 * XREFs of _ShellPositionerManager::GetViewsForPositioner_::_1_::dtor$1 @ 0x18049385F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ShellPositionerManager::GetViewsForPositioner_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 32));
}
