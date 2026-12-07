/*
 * XREFs of ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 * Callers:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetAppClip@Mouse@InputTraceLogging@@SAXAEBUtagRECT@@@Z
 *     SendMessageTo
 */

void __fastcall CCursorClip::UpdateClipRect(CCursorClip *this, struct tagRECT *a2)
{
  __int64 left; // r9
  __int64 v4; // r8
  LONG v5; // ecx
  LONG right; // eax
  LONG v7; // r10d
  LONG top; // eax
  LONG bottom; // eax
  __int128 v10; // xmm6
  __int64 v11; // rcx
  __int64 v12; // rdx
  CCursorClip *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-20h]

  left = *(unsigned int *)this;
  v4 = *((unsigned int *)this + 2);
  v5 = *((_DWORD *)this + 1);
  if ( (int)left <= a2->left )
  {
    left = (unsigned int)a2->left;
  }
  right = a2->right;
  v7 = *((_DWORD *)this + 3);
  if ( (int)v4 >= right )
  {
    v4 = (unsigned int)right;
  }
  top = a2->top;
  a2->left = left;
  if ( v5 <= top )
  {
    v5 = top;
  }
  a2->right = v4;
  bottom = a2->bottom;
  a2->top = v5;
  if ( v7 >= bottom )
  {
    v7 = bottom;
  }
  a2->bottom = v7;
  if ( (int)left > (int)v4 || v5 > v7 )
  {
    *a2 = *(struct tagRECT *)this;
  }
  *((struct tagRECT *)this + 1) = *a2;
  InputTraceLogging::Mouse::SetAppClip((const struct tagRECT *)this + 1, (__int64)a2, v4, left);
  v10 = 0LL;
  v11 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( *((_QWORD *)this + 2) == *(_QWORD *)this )
  {
    v11 = *((_QWORD *)this + 3) - *((_QWORD *)this + 1);
  }
  if ( v11 )
  {
    v10 = *((_OWORD *)this + 1);
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 4);
  v15 = 2LL;
  v17 = 0LL;
  v16 = v10;
  SendMessageTo(0LL, &v15, 32LL);
  CCursorClip::EnsureValidCursorPosition(v13, v12, v14);
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
}
