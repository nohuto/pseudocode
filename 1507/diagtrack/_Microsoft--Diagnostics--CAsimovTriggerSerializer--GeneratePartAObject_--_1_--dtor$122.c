/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$122 @ 0x1800E7B36
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor_122(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 3584));
  }
}
