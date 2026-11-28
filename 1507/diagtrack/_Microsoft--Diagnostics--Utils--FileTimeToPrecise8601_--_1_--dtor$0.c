/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileTimeToPrecise8601_::_1_::dtor$0 @ 0x1800DF58B
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::FileTimeToPrecise8601_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    ValueTypePair::~ValueTypePair(*(void ***)(a2 + 136));
  }
}
