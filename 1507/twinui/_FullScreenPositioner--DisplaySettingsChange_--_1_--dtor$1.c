/*
 * XREFs of _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$1 @ 0x1801634A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FullScreenPositioner::DisplaySettingsChange_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(a2 + 32);
}
