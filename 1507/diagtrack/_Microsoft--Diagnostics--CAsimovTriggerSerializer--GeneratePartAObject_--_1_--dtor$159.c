/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$159 @ 0x1800E7D46
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor_159(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~0x20u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 3328));
  }
}
