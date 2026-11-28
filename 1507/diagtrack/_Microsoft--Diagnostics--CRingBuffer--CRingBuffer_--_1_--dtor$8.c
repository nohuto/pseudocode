/*
 * XREFs of _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$8 @ 0x1800E6E71
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 216));
  }
}
