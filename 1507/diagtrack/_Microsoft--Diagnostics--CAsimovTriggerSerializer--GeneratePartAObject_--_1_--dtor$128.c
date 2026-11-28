/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$128 @ 0x1800E7B83
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor_128(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~4u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 3008));
  }
}
