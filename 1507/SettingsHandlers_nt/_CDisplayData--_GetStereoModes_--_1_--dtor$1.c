/*
 * XREFs of _CDisplayData::_GetStereoModes_::_1_::dtor$1 @ 0x1800CF7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayData::_GetStereoModes_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoArrayMemPtr<DXGI_MODE_DESC1>::~CAutoArrayMemPtr<DXGI_MODE_DESC1>((void **)(a2 + 56));
}
