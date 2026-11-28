/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x18005BB90
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x1800678D8 (-PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::GetIHMPosition(RTL_SRWLOCK *this, struct tagRECT *a2, enum IHM_DISPLAY_MODE *a3)
{
  RTL_SRWLOCK *v3; // rbp
  const RECT *v4; // rbx

  v3 = this + 3;
  v4 = (const RECT *)this;
  AcquireSRWLockShared(this + 3);
  *(_DWORD *)a3 = v4[3].left;
  LODWORD(v4) = !CopyRect(a2, v4 + 2) ? 0x80004005 : 0;
  ReleaseSRWLockShared(v3);
  return (unsigned int)v4;
}
