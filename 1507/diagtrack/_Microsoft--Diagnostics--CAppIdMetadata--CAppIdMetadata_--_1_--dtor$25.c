/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$25 @ 0x1800EA12F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor_25(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~4u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 192));
  }
}
