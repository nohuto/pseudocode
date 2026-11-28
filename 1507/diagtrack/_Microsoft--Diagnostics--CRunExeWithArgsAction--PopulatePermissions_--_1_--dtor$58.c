/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$58 @ 0x1800EBD7E
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor_58(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x400) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x400u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 184));
  }
}
