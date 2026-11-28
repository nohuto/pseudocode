/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateConnectivityHeartBeatPartCObject_::_1_::dtor$7 @ 0x1800E8276
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateConnectivityHeartBeatPartCObject_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 224));
  }
}
