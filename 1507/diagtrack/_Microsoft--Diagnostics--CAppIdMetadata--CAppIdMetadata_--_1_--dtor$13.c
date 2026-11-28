/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$13 @ 0x1800EA075
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 160));
  }
}
