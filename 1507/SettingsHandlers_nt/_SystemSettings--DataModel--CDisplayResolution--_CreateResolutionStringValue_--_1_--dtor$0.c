/*
 * XREFs of _SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor$0 @ 0x1800C509B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180377108 & 0xFFFFFFFE;
  dword_180377108 &= ~1u;
  return result;
}
