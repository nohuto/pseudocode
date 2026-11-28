/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateSimplePropertyJsonValue_::_1_::dtor$1 @ 0x1800E8456
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateSimplePropertyJsonValue_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 88));
  }
}
