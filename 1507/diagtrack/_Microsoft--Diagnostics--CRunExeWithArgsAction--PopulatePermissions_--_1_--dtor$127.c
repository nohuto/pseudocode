/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$127 @ 0x1800EC2B6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor_127(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x4000000u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 184));
  }
}
