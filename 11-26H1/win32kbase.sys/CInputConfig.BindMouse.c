/*
 * XREFs of ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 * Callers:
 *     NtSetCursorInputSpace
 * Callees:
 *     ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 */

__int64 __fastcall CInputConfig::BindMouse(struct _LUID *this, struct _LUID a2)
{
  struct _LUID v2; // rbx
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  this[2] = v2;
  CInputConfig::CMouseConfig::FindInputSpace((CInputConfig::CMouseConfig *)&this[2], v5, v6);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  v2.LowPart = BYTE1(this[188].LowPart) != 0;
  v9 = W32GetUserSessionState(v8, v7);
  CCursorClip::OnDisplayStateChange(*(_QWORD *)(v9 + 37408), v2.LowPart);
  return 0LL;
}
