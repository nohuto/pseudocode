/*
 * XREFs of _CJumpViewExperienceManager::BeginTelemetryActivity_::_1_::dtor$2 @ 0x180259D75
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ @ 0x1802599F8 (--1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ.c)
 */

void __fastcall CJumpViewExperienceManager::BeginTelemetryActivity_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(*(volatile signed __int32 ***)(a2 + 136));
  }
}
