/*
 * XREFs of ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callers:
 *     NtUserLockCursor
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     __security_check_cookie
 *     PtInRect
 */

void __fastcall CCursorClip::LockCursor(CCursorClip *this, RECT *lprc)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  LONG top; // ecx
  struct tagRECT v10; // [rsp+20h] [rbp-28h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  UserSessionState = W32GetUserSessionState(v5, v4);
  if ( PtInRect(lprc, *(POINT *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL)) )
  {
    v10.left = v7;
    v8 = HIDWORD(v7);
  }
  else
  {
    top = lprc->top;
    LODWORD(v7) = lprc->left + (lprc->right - lprc->left) / 2;
    v10.left = v7;
    LODWORD(v8) = top + (lprc->bottom - top) / 2;
  }
  v10.top = v8;
  v10.right = v7 + 1;
  v10.bottom = v8 + 1;
  CCursorClip::UpdateClipRect(this, &v10);
  CPushLock::ReleaseLock((PULONG_PTR)this + 4);
}
