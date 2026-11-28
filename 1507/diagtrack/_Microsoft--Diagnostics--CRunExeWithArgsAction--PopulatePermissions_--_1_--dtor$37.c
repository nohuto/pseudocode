/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$37 @ 0x1800EBC09
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor_37(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x40u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 184));
  }
}
