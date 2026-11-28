/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$163 @ 0x1800EC545
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor_163(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 184));
  }
}
