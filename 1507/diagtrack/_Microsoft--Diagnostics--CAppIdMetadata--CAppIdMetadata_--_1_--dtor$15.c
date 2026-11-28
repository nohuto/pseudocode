/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$15 @ 0x1800EA0AC
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 160));
  }
}
