/*
 * XREFs of ?CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ @ 0x18035369C
 * Callers:
 *     ?GetNextPeekPosition@CAppSpaceAnimator@@QEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803536E8 (-GetNextPeekPosition@CAppSpaceAnimator@@QEAA-AW4TILE_POSITION@@_N0@Z.c)
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CAppSpaceAnimator::CurrentTileCanPeek(CAppSpaceAnimator *this)
{
  struct CAppSpaceElement *v2; // rax

  v2 = (struct CAppSpaceElement *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
  return CAppSpaceAnimator::_AppSpaceCanPeek(this, v2);
}
